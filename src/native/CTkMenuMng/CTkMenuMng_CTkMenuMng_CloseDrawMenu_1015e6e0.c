/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1015e6e0 */
#define XI_TYPED
#include "CTkMenuMng_CTkMenuMng_CloseDrawMenu_1015e6e0.h"
#include "CTkMenuCtrlData_CTkMenuCtrlData_SaveCursolInfo_10118830.h"
#include "CTkMenuCtrlData_ReqWindowClose_101187f0.h"
#include "NetCellFont_InvokeCallback7C_1011a3b0.h"

/* not converted yet: CTkMenuMng_fn_10123ea0 */
#ifdef XI_JUDGE32
#include "CTkMenuMng_fn_10123ea0_10123ea0.h"
#define CTkMenuMng_fn_10123ea0() (CTkMenuMng_fn_10123ea0)()
#else
extern void CTkMenuMng_fn_10123ea0(void);
#endif
void CTkMenuMng_CTkMenuMng_CloseDrawMenu(struct o_1015e6e0_0 *self, uintptr_t arg4, uintptr_t arg5, struct o_1015e6e0_3 *arg1, uint32_t arg2, uint32_t arg3, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    if (arg1 == 0)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_1015e788;
    }
    *out_eax = in_eax;
    *out_edx = in_edx;
    t1 = ((XI_AT(-4) CTkMenuCtrlData_CTkMenuCtrlData_SaveCursolInfo((struct o_10118830_0 *)arg1, edx, out_ecx, out_edx)), 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (arg1->f_10 != 0xeu)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        goto L_1015e719;
    }
    eax = t1;
    edx = t3;
    if (((uint8_t)arg5) == 0u)
    {
        goto L_1015e710;
    }
    arg1->f_75 = (uint8_t)1u;
    *out_edx = edx;
    return;
L_1015e710:;
    arg1->f_75 = (uint8_t)0u;
    *out_edx = edx;
    return;
L_1015e719:;
    *out_eax = (uint32_t)eax;
    *out_ecx = ecx;
    t4 = (CTkMenuMng_fn_10123ea0(), 0u);
    t5 = (*out_ecx);
    arg1->f_73 = (uint8_t)((uint8_t)arg3);
    arg1->f_72 = (uint8_t)((uint8_t)arg4);
    *out_eax = (t4 & 0xffffff00u) | ((uint8_t)arg4);
    *out_edx = arg2;
    t6 = (CTkMenuCtrlData_ReqWindowClose((struct o_101187f0_0 *)arg1, arg2, out_edx), 0u);
    t7 = (*out_ecx);
    t8 = (*out_edx);
    if (arg1->f_34 & 1u)
    {
        eax = (t6 & 0xffffff00u) | arg1->f_34;
        ecx = ((uint32_t)t7 & 0xffffff00u) | 1u;
        edx = t8;
    }
    else
    {
        eax = (t6 & 0xffffff00u) | arg1->f_34;
        ecx = ((uint32_t)t7 & 0xffffff00u) | 1u;
        edx = t8;
        if (arg1->f_72 == 0u)
        {
            if (g_1057876c == 0)
            {
                eax = g_1057876c;
            }
            else
            {
                eax = g_1057876c;
                t9 = arg1->f_6f;
                ((struct o_1007a600_v18 *)eax)->f_6a = (uint16_t)((uint16_t)(((struct o_1007a600_v18 *)eax)->f_6a - ((uint16_t)((uint32_t)((int8_t)t9)))));
                arg1->f_6f = (uint8_t)0u;
                edx = ((uint32_t)edx & 0xffff0000u) | ((uint16_t)((uint32_t)((int8_t)t9)));
            }
        }
    }
    if ((uintptr_t)arg1 == self->f_58)
    {
        self->f_58 = 0u;
    }
    if (((uint8_t)arg5) == 0u)
    {
        goto L_1015e77e;
    }
    arg1->f_75 = (uint8_t)((uint8_t)((uint32_t)ecx));
    *out_eax = eax;
    *out_edx = edx;
    t10 = ((XI_AT(-16) NetCellFont_InvokeCallback7C(0u, (uintptr_t)arg1, edx, out_eax, out_ecx, out_edx)), (*out_eax));
    t11 = (*out_edx);
    *out_edx = t11;
    return;
L_1015e77e:;
    arg1->f_75 = (uint8_t)0u;
    *out_eax = eax;
    *out_edx = edx;
    t12 = ((XI_AT(-16) NetCellFont_InvokeCallback7C(0u, (uintptr_t)arg1, edx, out_eax, out_ecx, out_edx)), (*out_eax));
    t13 = (*out_edx);
    eax = t12;
    edx = t13;
L_1015e788:;
    *out_edx = edx;
    return;
}

#undef CTkMenuMng_fn_10123ea0

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuMng_CTkMenuMng_CloseDrawMenu(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a8) CTkMenuMng_CTkMenuMng_CloseDrawMenu((struct o_1015e6e0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_1015e6e0_3 *)(uintptr_t)(a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
