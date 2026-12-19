/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e4610.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndClinkItem_YkWndClinkItem_OnCalc_a_101e4610.h"
#include "CTkMenuCtrlData_IsOnWindow_10118c10.h"
#include "YkWndClinkItem_OnCalc_101e35f0.h"
#include "YkWndClinkItem_do_gcGroupComlinkActiveGet_101e3370.h"

void YkWndClinkItem_YkWndClinkItem_OnCalc_a(struct YkWndClinkItem *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[92];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 52;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-24), xi_ld32(pnx_sp0 + (-12)));
    t1 = YkWndClinkItem_do_gcGroupComlinkActiveGet(XI_CAST(unsigned char *, 0x10663510u), in_eax, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_esi);
    t2 = (*out_edx);
    *out_esi = (uint32_t)(uintptr_t)(self);
    *out_edx = t2;
    t3 = (YkWndClinkItem_OnCalc(XI_PTRP(unsigned char *, self), 0u, 0u, 0u, 0u, edx, 0u), 0u);
    t4 = (*out_edx);
    if ((uint8_t)arg1 == 0u)
    {
        eax = (t3 & 0xffffff00u) | (uint8_t)arg1;
        edx = t4;
    }
    else
    {
        edx = t4;
        if (xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d4cu))) + (77)) != 2u)
        {
            eax = (XI_GLOBAL(uint32_t, 0x104e1d4cu));
        }
        else
        {
            eax = (XI_GLOBAL(uint32_t, 0x104e1d4cu));
            xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
            t5 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
            xi_st32(pnx_sp0 + (-8), (uint32_t)(t5));
            t6 = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
            xi_st32(pnx_sp0 + (-4), (uint32_t)(t6));
            if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663554u))) + (8)) == 0u)
            {
                eax = (XI_GLOBAL(uint32_t, 0x10663554u));
                edx = t6;
            }
            else
            {
                ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663554u))) + (8));
                xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
                *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
                xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
                t7 = CTkMenuCtrlData_IsOnWindow(XI_CAST(unsigned char *, ecx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)));
                t8 = (*out_edx);
                if ((uint8_t)t7 == 0u)
                {
                    eax = t7;
                    edx = t8;
                }
                else
                {
                    edx = t8;
                    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
                    xi_st32(pnx_sp0 + (-20), (uint32_t)(8u));
                    *out_eax = ((uint32_t)(uintptr_t)self->field_0x0);
                    *out_edx = edx;
                    t9 = ((uint32_t)(uintptr_t)self->field_0x0);
                    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
                    t10 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t9) + (24))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 8u, 0u);
                    t11 = (*out_edx);
                    eax = t10;
                    edx = t11;
                }
            }
        }
    }
    *out_esi = in_esi;
    *out_edx = edx;
    return;
}
