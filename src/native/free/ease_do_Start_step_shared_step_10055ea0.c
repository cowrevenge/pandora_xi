/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10055ea0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ease_do_Start_step_shared_step_10055ea0.h"
#include "BeginEffectOffscreenPass_shared_step_100746a0.h"
#include "ease_do_noop_indirect_a_10055c90.h"
#include "ease_do_shared_step_10055bf0.h"

void ease_do_Start_step_shared_step(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x10u;
uint32_t eax = in_eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x10055ed6u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10055ed6;
    case 0x10055edau: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10055eda;
    case 0x10055ef1u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10055ef1;
    case 0x10055efdu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10055efd;
    case 0x10055f01u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10055f01;
    case 0x10055f3cu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10055f3c;
    default: break;
    }
E_10055ea0:
    t1 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu))) + (2704)) + 1u;
    t2 = (XI_GLOBAL(uint32_t, 0x1047cf7cu));
    t3 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu)) + xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu))) + (2704)) * 4u + 0xa10u));
    xi_st32(XI_PTR(unsigned char *, t2) + (2704), (uint32_t)(t1));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    (BeginEffectOffscreenPass_shared_step(eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t4 = (*out_edx);
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (16))) + (0)) <= 0)
    {
        ebp = arg_0x4;
        edi = t3;
    }
    else
    {
        eax = xi_ld32(self + (16));
        ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (16))) + (0));
        edx = t4;
        ebp = arg_0x4;
        esi = xi_ld32(self + (16)) + 0x10u;
        edi = t3;
E_10055ed6:
        arg_0x4 = (uint32_t)(ecx);
L_10055eda: ;
E_10055eda:
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
        (ease_do_shared_step(0u, XI_CAST(unsigned char *, esi), esi, esi, (pnx_esp - 0xcu), &pnx_callee_esi), 0u);
        t5 = (*out_edx);
        t6 = arg_0x4 - 1u;
        t7 = arg_0x4;
        arg_0x4 = (uint32_t)(t6);
        if (t7 != 1u)
        {
            eax = t6;
            edx = t5;
            esi = esi + 0x20u;
            goto L_10055eda;
        }
    }
E_10055ef1:
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (20))) + (0)) > 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (20))) + (0));
        esi = xi_ld32(self + (20)) + 0x10u;
E_10055efd:
        arg_0x4 = (uint32_t)(eax);
L_10055f01: ;
E_10055f01:
        t8 = xi_ld32(self + (16)) + (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) & 0xffffffu) * 0x20u + 0x10u;
        t9 = (xi_ld32(XI_PTR(unsigned char *, esi) + (0)) & 0xffffffu) * 0x20u + xi_ld32(self + (16)) + 0x10u;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
        (ease_do_noop_indirect_a(0u, XI_CAST(unsigned char *, esi), ebp, t9, t8, edi, ebp, in_ebx, edi, esi, ebp, in_ebx, edi, esi, (pnx_esp - 0x14u), pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, &pnx_callee_esi), 0u);
        t10 = arg_0x4 - 1u;
        t11 = arg_0x4;
        arg_0x4 = (uint32_t)(t10);
        if (t11 != 1u)
        {
            esi = esi + 8u;
            goto L_10055f01;
        }
    }
E_10055f3c:
    t12 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu))) + (2704)) - 1u;
    t13 = (XI_GLOBAL(uint32_t, 0x1047cf7cu));
    xi_st32(XI_PTR(unsigned char *, t13) + (2704), (uint32_t)(t12));
    xi_st32(XI_PTR(unsigned char *, t12 * 4u + t13 + 0xa10u), (uint32_t)(edi));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
}
