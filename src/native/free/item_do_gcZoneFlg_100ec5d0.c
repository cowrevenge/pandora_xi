/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ec5d0 */
#define XI_TYPED
#include "item_do_gcZoneFlg_100ec5d0.h"
#include "KmItem_fn_100fc160_100fc160.h"
#include "gcZoneFlgOrSet_100fc180.h"

uintptr_t item_do_gcZoneFlg(uint32_t param_1, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = in_eax;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    t1 = KmItem_fn_100fc160();
    eax = t1;
    if (((uint32_t)eax >> 8u) & 1u)
    {
        edx = (uintptr_t)(&g_10362020);
    }
    else
    {
        edx = (uintptr_t)(&g_10362014);
    }
    if (((struct o_100ec5d0_v3 *)edx)->a_0[0] == 0xffu)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_100ec5d0_v3 *)edx)->a_0[0];
        ecx = 0u;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_100ec5d0_v3 *)edx)->a_0[0];
        ecx = 0u;
    L_100ec5f1:;
        if (param_1 == ((uint8_t)((uint32_t)eax)))
        {
            eax = (uint8_t)((uint32_t)eax);
            goto L_100ec603;
        }
        eax = (uint8_t)((uint32_t)eax);
        if (((struct o_100ec5d0_v3 *)edx)->a_1[(int32_t)((uint32_t)ecx)] != 0xffu)
        {
            eax = (((uint32_t)eax) & 0xffffff00u) | ((struct o_100ec5d0_v3 *)edx)->a_1[(int32_t)((uint32_t)ecx)];
            ecx = ((uint32_t)ecx) + 1u;
            goto L_100ec5f1;
        }
        eax = (((uint32_t)eax) & 0xffffff00u) | ((struct o_100ec5d0_v3 *)edx)->a_1[(int32_t)((uint32_t)ecx)];
        ecx = ((uint32_t)ecx) + 1u;
    }
L_100ec603:;
    if (((struct o_100ec5d0_v3 *)edx)->a_0[(int32_t)((uint32_t)ecx)] == 0xffu)
    {
        eax = (((uint32_t)eax) & 0xffffff00u) | ((struct o_100ec5d0_v3 *)edx)->a_0[(int32_t)((uint32_t)ecx)];
    }
    else
    {
        eax = (((uint32_t)eax) & 0xffffff00u) | ((struct o_100ec5d0_v3 *)edx)->a_0[(int32_t)((uint32_t)ecx)];
        reg_eax = (uint32_t)eax;
        *out_ecx = (uint32_t)ecx;
        *out_edx = edx;
        t2 = KmItem_fn_100fc160();
        t3 = (*out_ecx);
        t4 = (*out_edx);
        eax = t2;
        ecx = t3;
        edx = t4;
        if (((uint32_t)eax & 0x200000u) == 0u)
        {
            (XI_AT(-8) gcZoneFlgOrSet(0x200000u, reg_ebp, reg_esi, &pnx_callee_eax, out_ecx, out_edx));
            t5 = ((struct o_10014220_v6 *)g_104dfd98)->f_198c8;
            t6 = g_104dfd98;
            ((struct o_10014220_v6 *)t6)->f_198c8 = (uint32_t)((uint32_t)t5 + 1u);
            eax = t6;
        }
    }
    reg_esi = in_esi;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define item_do_gcZoneFlg(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) item_do_gcZoneFlg((a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
