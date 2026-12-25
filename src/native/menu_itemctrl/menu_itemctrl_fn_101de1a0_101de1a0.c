/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101de1a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_itemctrl_fn_101de1a0_101de1a0.h"
#include "CTkItemInfo_CTkItemInfo_do_reset_state_1013e200.h"
#include "CTkItemInfo_CTkItemInfo_show_for_item_1013e2f0.h"
#include "YkWndShop_Close_10210840.h"
#include "gcZoneActIndex_100fc2e0.h"
#include "pgcBazaarYouList_100e0300.h"

void menu_itemctrl_fn_101de1a0(struct menu_itemctrl *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t in_fswx, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
double d12;
    double d13;
    double d14;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t15;
    uint32_t t16;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((uint8_t)arg1 == 0u)
    {
        ecx = (uint32_t)(uintptr_t)(self);
        edx = in_edx;
    }
    else
    {
        if ((XI_GLOBAL(uint32_t, 0x10578204u)) == 0u)
        {
            ecx = (uint32_t)(uintptr_t)(self);
            edx = in_edx;
        }
        else
        {
            if ((self->field_0x8) == 0u)
            {
                ecx = (uint32_t)(uintptr_t)(self);
                edx = (self->field_0x8);
            }
            else
            {
                edx = (self->field_0x8);
                if ((int32_t)(uint8_t)arg2 >= (int16_t)(uintptr_t)(self->field_0x4))
                {
                    ecx = (uint8_t)arg2;
                }
                else
                {
                    t1 = xi_ld32(XI_PTR(unsigned char *, edx + (uint8_t)arg2 * 0x54u + 0x48u));
                    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
                    t2 = pgcBazaarYouList(t1);
                    t3 = (*out_edx);
                    if (t2 != 0u)
                    {
                        eax = t2;
                        ecx = (XI_GLOBAL(uint32_t, 0x10578204u));
                        t6 = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, eax) + (0));
                        *out_edx = eax + 0x10u;
                        pnx_esp = pnx_sp0_src - 0x24u;
                        (CTkItemInfo_CTkItemInfo_do_reset_state(XI_CAST(struct CTkItemInfo *, ecx), t6, eax + 0x10u, 0u, 0u, eax, (pnx_esp - 0x14u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx)), 0u);
                        t7 = (*out_ecx);
                        t8 = (*out_edx);
                        ecx = t7;
                        edx = t8;
                    }
                    else
                    {
                        eax = t2;
                        ecx = (XI_GLOBAL(uint32_t, 0x10578204u));
                        edx = t3;
                        *out_edx = edx;
                        pnx_esp = pnx_sp0_src - 0x24u;
                        (CTkItemInfo_CTkItemInfo_show_for_item(XI_CAST(struct CTkItemInfo *, ecx), 0u, 0u, eax, (*out_edx), (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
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
    pnx_esp = pnx_sp0_src - 0x24u;
    t9 = (gcZoneActIndex(&pnx_callee_eax), 0u);
    t10 = (*out_edx);
    if ((uint16_t)t9 == 0u)
    {
        eax = t9;
        edx = t10;
        goto L_101de273;
    }
    eax = t9;
    edx = t10;
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)eax * 4u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)eax * 4u));
        goto L_101de273;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)eax * 4u));
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (self->field_0x14) * 4u)) == 0u) goto L_101de273;
    ecx = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (self->field_0x14) * 4u));
    t11 = xi_ld32(XI_PTR(unsigned char *, ecx) + (12));
    d12 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (4)) - (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (4)));
    d13 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (12)) - cow_bits2f(t11));
    d14 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d13 * d13) + xi_fr(pnx_fcw, d12 * d12));
    if ((xi_fsw(d14, (double)(XI_GLOBAL(float, 0x10338ed0u)), (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d14, (double)(XI_GLOBAL(float, 0x10338ed0u)), (*pnx_top), 1u, in_fswx) & 0x4100u;
        edx = t11;
        goto L_101de27e;
    }
    eax = xi_fsw(d14, (double)(XI_GLOBAL(float, 0x10338ed0u)), (*pnx_top), 1u, in_fswx) & 0x4100u;
    edx = t11;
L_101de273: ;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x24u;
    t15 = (YkWndShop_Close((XI_GLOBAL(uint32_t, 0x10664508u)), (pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t16 = (*out_edx);
    eax = t15;
    edx = t16;
L_101de27e: ;
    *out_edx = edx;
    return;
}
