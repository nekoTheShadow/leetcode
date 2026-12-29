(define (traffic-signal timer)
  (cond [(= timer 0) "Green"] 
        [(= timer 30) "Orange"] 
        [(and (< 30 timer) (<= timer 90)) "Red"] 
        [else "Invalid"]))
