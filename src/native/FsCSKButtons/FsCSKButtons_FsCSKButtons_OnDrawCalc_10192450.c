/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10192450 */
#define XI_TYPED
#include "FsCSKButtons_FsCSKButtons_OnDrawCalc_10192450.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"

uintptr_t FsCSKButtons_FsCSKButtons_OnDrawCalc(struct o_10192450_0 *self, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_edx, uintptr_t in_esi, uint32_t in_zf, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    if (self->f_18->f_14 == 0xau)
    {
        eax = (uintptr_t)self->f_18;
        edx = in_edx;
    }
    else
    {
        if (((struct o_101923c0_v39 *)g_106626a4)->f_8 != 0u)
        {
            eax = ((struct o_101923c0_v39 *)g_106626a4)->f_8;
            edx = in_edx;
        }
        else
        {
            {
                pnx_callee_eax = reg_eax;
                t1 = (XI_AT(-20) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_103798a4), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            t2 = self->f_8;
            t3 = CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), t2, 0u, t2, out_edx);
            t4 = (*out_edx);
            eax = t3;
            edx = t4;
        }
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsCSKButtons_FsCSKButtons_OnDrawCalc(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a6) FsCSKButtons_FsCSKButtons_OnDrawCalc((struct o_10192450_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7))))
