setenv NEWSHOME /usr/NeWS
setenv PATH $NEWSHOME/bin:/usr/local/bin:$PATH
alias news 'rm -f /tmp/trail; news_server >&/tmp/trail'
alias snh 'setenv NEWSSERVER `setnewshost \!*`'
