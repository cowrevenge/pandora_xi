/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10244900 */
#define XI_TYPED
#include "XiFileManager_getUserFileSize_wrapper_10244900.h"
#include "XiFileManager_getUserFileSize_101c4b60.h"

uint32_t XiFileManager_getUserFileSize_wrapper(uintptr_t arg1, struct o_10025260_v42 *arg2, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t reg_ecx = 0u;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    t1 = arg2->f_8;
    *out_eax = t1;
    {
        reg_ecx = g_10662dcc;
        t2 = (XI_AT(-16) XiFileManager_getUserFileSize((*out_eax), &reg_ecx, out_edx, arg1, t1));
    }
    t3 = (((uint32_t)t2 * 2u) + arg2->f_4) + 0x80u;
    arg2->f_4 = t3;
    *out_edx = ((uint32_t)t2 * 2u) + 0x80u;
    return (t3 & 0xffffff00u) | 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileManager_getUserFileSize_wrapper(a0, a1, a2, a3, a4) (XI_SP(a2) XiFileManager_getUserFileSize_wrapper((uintptr_t)(uintptr_t)(a0), (struct o_10025260_v42 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
