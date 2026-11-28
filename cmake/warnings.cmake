# Strict warnings for OUR targets only. Third-party code (SDL3, stb_image)
# never gets these flags, so its warnings can't break our build.
function(ember_set_warnings target)
  target_compile_options(${target} PRIVATE
    -Wall -Wextra -Wpedantic -Wshadow -Wconversion -Werror)
endfunction()