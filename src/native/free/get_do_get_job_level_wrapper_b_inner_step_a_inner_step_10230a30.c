/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10230a30 */
#define XI_TYPED
#include "get_do_get_job_level_wrapper_b_inner_step_a_inner_step_10230a30.h"

uint32_t get_do_get_job_level_wrapper_b_inner_step_a_inner_step(uint32_t arg1, uint32_t arg2, uint32_t in_eax)
{
    if ((g_104807ec.f_0_1 & 4u) != 0u)
    {
        goto L_10230a3c;
    }
    return in_eax & 0xffffff00u;
L_10230a3c:;
    return g_104804d8.a_0_1[(uint8_t)arg1] == ((uint8_t)arg2);
    return 0u;
}
