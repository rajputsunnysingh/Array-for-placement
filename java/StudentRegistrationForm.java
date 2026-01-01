import javax.swing.*;
import java.awt.event.ActionEvent;
import java.awt.event.ActionListener;
import java.sql.Connection;
import java.sql.DriverManager;
import java.sql.PreparedStatement;
import java.sql.SQLException;

public class StudentRegistrationForm implements ActionListener {
    JFrame frame;
    JLabel nameLabel, rollLabel, courseLabel;
    JTextField nameTextField, rollTextField, courseTextField;
    JButton registerButton, resetButton;

    Connection connection;

    public StudentRegistrationForm() {
        createWindow();
        initializeComponents();
        addActionListeners();
        establishDatabaseConnection();
    }

    private void createWindow() {
        frame = new JFrame();
        frame.setTitle("Student Registration Form");
        frame.setBounds(100, 100, 400, 300);
        frame.setDefaultCloseOperation(JFrame.EXIT_ON_CLOSE);
        frame.setLayout(null);
        frame.setVisible(true);
    }

    private void initializeComponents() {
        nameLabel = new JLabel("Name");
        rollLabel = new JLabel("Roll Number");
        courseLabel = new JLabel("Course");

        nameTextField = new JTextField();
        rollTextField = new JTextField();
        courseTextField = new JTextField();

        registerButton = new JButton("Register");
        resetButton = new JButton("Reset");

        nameLabel.setBounds(20, 30, 80, 20);
        rollLabel.setBounds(20, 70, 80, 20);
        courseLabel.setBounds(20, 110, 80, 20);

        nameTextField.setBounds(120, 30, 200, 20);
        rollTextField.setBounds(120, 70, 200, 20);
        courseTextField.setBounds(120, 110, 200, 20);

        registerButton.setBounds(100, 160, 100, 30);
        resetButton.setBounds(220, 160, 100, 30);

        frame.add(nameLabel);
        frame.add(rollLabel);
        frame.add(courseLabel);
        frame.add(nameTextField);
        frame.add(rollTextField);
        frame.add(courseTextField);
        frame.add(registerButton);
        frame.add(resetButton);
    }

    private void addActionListeners() {
        registerButton.addActionListener(this);
        resetButton.addActionListener(this);
    }

    private void establishDatabaseConnection() {
        try {
            Class.forName("com.mysql.cj.jdbc.Driver");
            connection = DriverManager.getConnection("jdbc:mysql://localhost:3306/myDatabase", "root", "");
        } catch (ClassNotFoundException | SQLException e) {
            e.printStackTrace();
        }
    }

    @Override
    public void actionPerformed(ActionEvent e) {
        if (e.getSource() == registerButton) {
            registerStudent();
        } else if (e.getSource() == resetButton) {
            clearFields();
        }
    }

    private void registerStudent() {
        try {
            String name = nameTextField.getText();
            String rollNumber = rollTextField.getText();
            String course = courseTextField.getText();

            PreparedStatement preparedStatement = connection.prepareStatement("INSERT INTO students VALUES (?, ?, ?)");
            preparedStatement.setString(1, name);
            preparedStatement.setString(2, rollNumber);
            preparedStatement.setString(3, course);

            int result = preparedStatement.executeUpdate();

            if (result > 0) {
                JOptionPane.showMessageDialog(frame, "Student registered successfully");
            } else {
                JOptionPane.showMessageDialog(frame, "Error registering student");
            }
        } catch (SQLException ex) {
            ex.printStackTrace();
        }
    }

    private void clearFields() {
        nameTextField.setText("");
        rollTextField.setText("");
        courseTextField.setText("");
    }

    public static void main(String[] args) {
        SwingUtilities.invokeLater(() -> new StudentRegistrationForm());
    }
}
