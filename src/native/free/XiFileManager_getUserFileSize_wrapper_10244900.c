/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10244900 */
#define XI_TYPED
#include "XiFileManager_getUserFileSize_wrapper_10244900.h"
#include "XiFileManager_getUserFileSize_101c4b60.h"

uint32_t XiFileManager_getUserFileSize_wrapper(uint32_t arg1, struct o_1000c0b0_3 *arg2, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
#endif
    uintptr_t reg_ecx = 0u;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    t1 = arg2->f_8;
    *out_eax = t1;
    {
        l_c.f_0 = arg1;
        l_8.f_0 = t1;
        reg_ecx = g_10662dcc;
        (XI_AT(-16) XiFileManager_getUserFileSize((*out_eax), &reg_ecx, out_edx));
        t2 = 0u;
    }
    t3 = ((t2 * 2u) + arg2->f_4) + 0x80u;
    arg2->f_4 = t3;
    *out_edx = (t2 * 2u) + 0x80u;
    return (t3 & 0xffffff00u) | 1u;
}

#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileManager_getUserFileSize_wrapper(a0, a1, a2, a3, a4) (XI_SP(a2) XiFileManager_getUserFileSize_wrapper((a0), (struct o_1000c0b0_3 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
