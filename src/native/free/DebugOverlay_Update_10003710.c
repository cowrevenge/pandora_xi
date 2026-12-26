/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10003710.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "DebugOverlay_Update_10003710.h"
#include "Allocator_Generic_10311bfb.h"
#include "Debug_DrawTextTable_10003b60.h"
#include "InputDevices_DrawActorAxes_10003890.h"
#include "debug_report_error_100037d0.h"

void DebugOverlay_Update(unsigned char *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x30u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebx));
    if (xi_ld8(self + (4)) == 0u)
    {
        esi = in_esi;
        edi = in_edi;
        loc_c = in_ebx;
        goto L_100037c3;
    }
    if (xi_ld32(self + (8)) == 0u)
    {
        eax = xi_ld32(self + (8));
        goto L_10003741;
    }
    eax = xi_ld32(self + (8));
    if (eax != 1u)
    {
        esi = in_esi;
        edi = in_edi;
        loc_c = in_ebx;
        goto L_100037c3;
    }
    eax = eax - 1u;
    *out_ebx = (uint32_t)(uintptr_t)(self);
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x34u);
    t1 = (uint32_t)(uintptr_t)((InputDevices_DrawActorAxes(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), in_ebp, in_ebx, edi, esi, in_ebp, in_ebx, edi, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u));
    t2 = (*out_edx);
    *out_eax = (uint32_t)(uintptr_t)((Debug_DrawTextTable(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), in_ebp, in_ebx, edi, esi, in_ebp, in_ebx, edi, esi, (pnx_esp - 0x4u), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u));
    *out_ebx = in_ebx;
    return;
L_10003741: ;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x4800u));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0xcu;
    t3 = Allocator_Generic(0x4800u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x9000u));
    xi_st32(self + (12), (uint32_t)(t3));
    pnx_esp = pnx_sp0_src - 0xcu;
    t6 = Allocator_Generic(0x9000u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t7 = (*out_ecx);
    t8 = (*out_edx);
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x240000u));
    xi_st32(self + (16), (uint32_t)(t6));
    pnx_esp = pnx_sp0_src - 0x10u;
    t9 = Allocator_Generic(0x240000u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t10 = (*out_ecx);
    t11 = (*out_edx);
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x2400u));
    xi_st32(self + (20), (uint32_t)(t9));
    pnx_esp = pnx_sp0_src - 0x14u;
    t12 = Allocator_Generic(0x2400u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t13 = (*out_edx);
    t14 = xi_ld32(self + (20));
    xi_st32(self + (24), (uint32_t)(t12));
    edi = t14;
    eax = 0u;
    ecx = 0x90000u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    edx = t13;
    esi = 0u;
L_1000378b: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x1034f6bcu));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0xffffffffu));
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x18u;
    *out_eax = (uint32_t)(uintptr_t)((debug_report_error((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), 0u, 0u, 0u, 0u, 0x1034f6bcu, 0x80808080u, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t15 = (*out_edx);
    if ((int32_t)(esi + 1u) < 2304)
    {
        edx = t15;
        esi = esi + 1u;
        goto L_1000378b;
    }
    t16 = xi_ld32(self + (8)) + 1u;
    t17 = xi_ld32(pnx_sp0 + (-16));
    t18 = xi_ld32(pnx_sp0 + (-20));
    xi_st32(self + (8), (uint32_t)(t16));
    esi = t17;
    edi = t18;
    loc_c = xi_ld32(pnx_sp0 + (-12));
L_100037c3: ;
    *out_ebx = loc_c;
    *out_esi = esi;
    *out_edi = edi;
    return;
}
