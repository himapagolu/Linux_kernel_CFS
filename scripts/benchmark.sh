#!/bin/bash
echo "----------------------------------"
echo "Running Embedded System Benchmark"
echo "----------------------------------"

# Simulate CPU workload
for i in {1..3}; do
    echo "Iteration $i: Simulating CPU load..."
    sysctl -a > /dev/null
    sleep 1
done

# Simulate I/O workload
echo "Testing I/O performance..."
dd if=/dev/zero of=tempfile bs=1M count=10 oflag=sync > /dev/null 2>&1
rm tempfile

echo "Benchmark completed successfully!"
