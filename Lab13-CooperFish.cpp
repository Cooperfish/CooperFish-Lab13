//Questions

// 1: Yes, the loop starts at i = 1 instead of i = 0 which makes the first element of the test case 
// irrelevant. 

// 2: It is not possible to provide a test that does not execute the fault because the fault is the
// very first part of the loop. A non-executing test would require length <= 1 but we are required 
// to provide 10 values in a test. 

// 3: {1, 1, 1, 1, 1, 1, 1, 1, 1, 1} 
// Expected output: false  
// Actual output: false 

// 4: {0, 1, 1, 1, 1, 1, 1, 1, 1, 1} 
// Expected output: false (count 1) 
// Actual output: false(count 0) 

// 5: {0, 0, 0, 1, 1, 1, 1, 1, 1, 1} 
// Expected output: true (count 3) 
// Actual output: false(count 2) 

//Original function

bool fail_lecture(const vector <int>& attendance_records ) {
	int absent_count = 0;
	for ( int i = 1 ; i < attendance_records.size( ); ++i ) {
		absent_count += attendance_records[i] == 0;
	}
	return absent_count >= 3;
}

//Corrected function

bool fail_lecture_corrected(const vector <int>& attendance_records ) {
	int absent_count = 0;
	for ( int i = 0 ; i < attendance_records.size( ); ++i ) {
		absent_count += attendance_records[i] == 0;
	}
	return absent_count >= 3;
}

//Main

int main() {
    vector<int> record(10);
    cout << "Enter attendance record:\n";
    for (int i = 0; i < 10; ++i) {
        cin >> record[i];
    }

    cout << "\nExpected output: " 
         << (fail_lecture_corrected(record) ? "true" : "false") << "\n";
    cout << "Actual output: " 
         << (fail_lecture(record) ? "true" : "false") << "\n";

    return 0;
}

