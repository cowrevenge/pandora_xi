/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101de1a0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "menu_itemctrl_fn_101de1a0_101de1a0.h"
#include "CTkItemInfo_CTkItemInfo_do_reset_state_1013e200.h"
#include "CTkItemInfo_CTkItemInfo_show_for_item_1013e2f0.h"
#include "YkWndShop_Close_10210840.h"
#include "gcZoneActIndex_100fc2e0.h"
#include "pgcBazaarYouList_100e0300.h"

uint32_t menu_itemctrl_fn_101de1a0(struct o_101de1a0_0 *self, uint32_t arg1, uint32_t arg2, uintptr_t in_edx, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_esi = 0u;
    double d12;
    double d13;
    double d14;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t15;
    uintptr_t t16;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (((uint8_t)arg1) == 0u)
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
    }
    else
    {
        if (g_10578204 == 0)
        {
            ecx = (uintptr_t)self;
            edx = in_edx;
        }
        else
        {
            if (self->f_8 == 0)
            {
                ecx = (uintptr_t)self;
                edx = self->f_8;
            }
            else
            {
                edx = self->f_8;
                if (((int32_t)((uint8_t)arg2)) >= ((int16_t)self->f_4))
                {
                    ecx = (uint8_t)arg2;
                }
                else
                {
                    t1 = *(uintptr_t *)((unsigned char *)edx + XI_BY(0x48, 0x4c) + ((uint8_t)arg2) * XI_BY(84, 92));
                    *out_edx = edx;
                    t2 = (uintptr_t)pgcBazaarYouList(t1);
                    t3 = (*out_edx);
                    if (t2 != 0)
                    {
                        eax = t2;
                        ecx = g_10578204;
                        t6 = ((uint32_t)eax & 0xffff0000u) | (*((uint16_t *)eax));
                        *out_edx = eax + 0x10u;
                        CTkItemInfo_CTkItemInfo_do_reset_state((struct o_1013e200_0 *)ecx, 0u, t6, eax + 0x10u, 0u, (*out_eax), &pnx_callee_eax, out_ecx);
                        t7 = (uint32_t)(*out_ecx);
                        t8 = (*out_edx);
                        ecx = t7;
                        edx = t8;
                    }
                    else
                    {
                        eax = t2;
                        ecx = g_10578204;
                        edx = t3;
                        *out_edx = edx;
                        CTkItemInfo_CTkItemInfo_show_for_item(ecx, 0, 0u, eax, (*out_edx), out_ecx, out_edx);
                        t4 = (*out_ecx);
                        t5 = (*out_edx);
                        ecx = t4;
                        edx = t5;
                    }
                }
            }
        }
    }
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t9 = (gcZoneActIndex(&pnx_callee_eax), pnx_callee_eax);
    }
    t10 = (*out_edx);
    if (((uint16_t)t9) == 0u)
    {
        eax = t9;
        edx = t10;
        goto L_101de273;
    }
    eax = t9;
    edx = t10;
    if (g_10480af0.a_0[(uint16_t)eax] == 0)
    {
        eax = g_10480af0.a_0[(uint16_t)eax];
        goto L_101de273;
    }
    eax = g_10480af0.a_0[(uint16_t)eax];
    if (g_10480af0.a_0[self->f_14] == 0)
    {
        goto L_101de273;
    }
    ecx = g_10480af0.a_0[self->f_14];
    t11 = *(uint32_t *)&((struct o_10077950_v12 *)ecx)->f_c;
    d12 = (double)((float)xi_fr(pnx_fcw, ((double)(*(float *)&((struct o_10077950_v12 *)eax)->f_4)) - ((double)(*(float *)&((struct o_10077950_v12 *)ecx)->f_4))));
    d13 = xi_fr(pnx_fcw, ((double)((struct o_10077950_v12 *)eax)->f_c) - cow_bits2f((uint32_t)t11));
    d14 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d13 * d13) + xi_fr(pnx_fcw, d12 * d12));
    if ((xi_fsw(d14, (double)g_10338ed0, (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d14, (double)g_10338ed0, (*pnx_top), 1u, in_fswx) & 0x4100u;
        edx = t11;
        goto L_101de27e;
    }
    eax = xi_fsw(d14, (double)g_10338ed0, (*pnx_top), 1u, in_fswx) & 0x4100u;
    edx = t11;
L_101de273:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_esi = reg_esi;
        t15 = ((XI_AT(-40) YkWndShop_Close((struct o_101dca30_0 *)g_10664508, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), (uint32_t)pnx_callee_eax);
    }
    t16 = (*out_edx);
    eax = t15;
    edx = t16;
L_101de27e:;
    *out_edx = edx;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_itemctrl_fn_101de1a0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a5) menu_itemctrl_fn_101de1a0((struct o_101de1a0_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
