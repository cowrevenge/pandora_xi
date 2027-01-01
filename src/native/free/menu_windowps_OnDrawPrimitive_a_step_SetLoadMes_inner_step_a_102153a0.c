/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102153a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_inner_step_a_102153a0.h"
#include "fn_10312031_10312031.h"

void menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_inner_step_a(uint32_t pnx_entry, unsigned char *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x102153ddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_102153dd;
    case 0x102153eeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_102153ee;
    case 0x10215417u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10215417;
    case 0x10215425u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10215425;
    case 0x1021542au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1021542a;
    case 0x1021542eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1021542e;
    case 0x10215435u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10215435;
    default: break;
    }

    xi_st32(pnx_sp0 + (-152), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-156), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-160), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-164), (uint32_t)(in_edi));
    t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x138u));
    t2 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x148u), (uint32_t)(0u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14cu), (uint8_t)(1u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x17au), (uint16_t)(0u));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x8cu));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + t1 * 4u + 0x10u))));
    t3 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x8cu));
    t4 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + t1 * 4u + 0x10u));
    t5 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + t1 * 4u + 0x10u))));
    t6 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x8cu)) + 0x24u));
    t7 = pnx_gcall_at((pnx_sp0_src - 0xa4u), xi_ld32(XI_PTR(unsigned char *, t5 + 8u)), 0x12u, 0u, t4, 0u, 0u);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    eax = t7;
    ecx = t8;
    edx = t9;
    ebx = t2;
    esi = t6;
    E_102153dd: ;
    xi_st32(pnx_sp0 + (-168), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-172), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-176), (uint32_t)(0x10385c84u));
    xi_st32(pnx_sp0 + (-180), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-148))));
    *out_ebx = ebx;
    { xi_st32(pnx_sp0 + (-172), (uint32_t)(esi)); xi_st32(pnx_sp0 + (-168), (uint32_t)(eax)); pnx_callee_eax = (*out_eax); fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-148)), 0x10385c84u, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0xb8u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
    E_102153ee: ;
    t10 = xi_ld32(XI_PTR(unsigned char *, ebx + 0xcu)) - 1u;
    t11 = xi_ld32(XI_PTR(unsigned char *, ebx + 8u));
    esi = (uint32_t)(pnx_sp0_src + (uint32_t)(-148));
    edi = t11;
    ecx = t10 >> 2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    ecx = t10 & 3u;
    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
    xi_st8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx + 0xcu)) + xi_ld32(XI_PTR(unsigned char *, ebx + 8u)) - 1u), (uint8_t)(0u));
    eax = 0u;
L_10215417: ;
    E_10215417: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint32_t)(int16_t)eax * 4u + 0x8cu)) != 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint32_t)(int16_t)eax * 4u + 0x8cu));
    E_10215425: ;
        if ((uint16_t)eax == 0u)
        {
    E_1021542a: ;
            t12 = xi_ld8(XI_PTR(unsigned char *, ecx + 0x28u));
            xi_st8(XI_PTR(unsigned char *, ecx + 0x28u), (uint8_t)((uint8_t)(t12 | 1u)));
        }
    }
    E_1021542e: ;
    if ((int16_t)(eax + 1u) < 31)
    {
        eax = eax + 1u;
        goto L_10215417;
    }
    E_10215435: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-152));
    *out_esi = xi_ld32(pnx_sp0 + (-160));
    *out_edi = xi_ld32(pnx_sp0 + (-164));
    *out_ebp = xi_ld32(pnx_sp0 + (-156));
    return;
}
