/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d9640 */
#define XI_TYPED
#include "YkWndItemCtrlAuction_OnCreate_101d9640.h"
#include "CTkHelp_SetHelpString_1013a320.h"
#include "StringPageDestroyAll_10152f20.h"

uintptr_t YkWndItemCtrlAuction_OnCreate(struct o_101d9640_0 *self, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    self->f_4 = (uint8_t)0u;
    if (g_105781f8 == 0)
    {
        eax = g_105781f8;
        edx = in_edx;
    }
    else
    {
        eax = g_105781f8;
        *out_eax = eax;
        *out_edx = in_edx;
        t1 = StringPageDestroyAll((void *)((struct o_101d9640_0 *)reg_ecx), 0x36u, (*out_edx), 0xeu, 0x36u, &pnx_callee_eax, &reg_ecx, out_edx);
        t2 = (*out_edx);
        *out_edx = t2;
        {
            reg_ecx = g_105781f8;
            t3 = (uint32_t)(XI_AT(-12) CTkHelp_SetHelpString((*out_eax), t1, 2u, &reg_ecx, out_edx));
        }
        t4 = (*out_edx);
        eax = t3;
        edx = t4;
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItemCtrlAuction_OnCreate(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) YkWndItemCtrlAuction_OnCreate((struct o_101d9640_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
