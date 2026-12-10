/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1012c5c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "EventTimerMenuSubA_OnInitialUpdatePrimitive_1012c5c0.h"
#include "CTkMenuCtrlData_DisableDrawButton_101192b0.h"
#include "get_font_by_index_101c8c30.h"

void EventTimerMenuSubA_OnInitialUpdatePrimitive(unsigned char *self, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    const unsigned char *sp0 = pnx_sp0 + (0);
    *out_edx = in_edx;
    t1 = xi_ld32(self + (8));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    (CTkMenuCtrlData_DisableDrawButton(XI_CAST(unsigned char *, t1), 1u, 0u, edx, edx, &pnx_callee_edx), 0u);
    t2 = in_ecx;
    t3 = machine_edx;
    if (xi_ld32(self + (36)) != 0u)
    {
        eax = xi_ld32(self + (36));
        edx = t3;
    }
    else
    {
        ecx = t2;
        edx = t3;
        esi = 0x103333c0u;
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x24u);
L_1012c5df: ;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        t4 = (get_font_by_index(4u, &pnx_callee_eax), 0u);
        t5 = in_ecx;
        t6 = machine_edx;
        if (t4 == 0u)
        {
            eax = t4;
            ecx = t5;
            edx = t6;
        }
        else
        {
            eax = t4;
            t7 = xi_ld32(XI_PTR(unsigned char *, xi_ld16(XI_PTR(unsigned char *, esi) + (0)) * 4u + xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
            t8 = xi_ld16(XI_PTR(unsigned char *, esi) + (0));
            t9 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
            xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(t7));
            eax = t7;
            ecx = t8;
            edx = t9;
        }
        if ((int32_t)(esi + 2u) < (int32_t)0x103333c4u)
        {
            esi = esi + 2u;
            edi = edi + 4u;
            goto L_1012c5df;
        }
    }
    *out_edx = edx;
    return;
}
