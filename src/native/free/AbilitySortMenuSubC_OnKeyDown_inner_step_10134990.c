/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10134990.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "AbilitySortMenuSubC_OnKeyDown_inner_step_10134990.h"

uint32_t AbilitySortMenuSubC_OnKeyDown_inner_step(uint32_t pnx_entry, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = in_eax;
    uint32_t ecx;
    uint32_t t1;
    uint32_t t10;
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
    case 0x1013499du: eax = in_eax; ecx = (*out_ecx); goto E_1013499d;
    case 0x101349a8u: eax = in_eax; ecx = (*out_ecx); goto E_101349a8;
    case 0x101349b7u: eax = in_eax; ecx = (*out_ecx); goto E_101349b7;
    case 0x101349beu: eax = in_eax; ecx = (*out_ecx); goto E_101349be;
    case 0x101349d5u: eax = in_eax; ecx = (*out_ecx); goto E_101349d5;
    case 0x101349e2u: eax = in_eax; ecx = (*out_ecx); goto E_101349e2;
    case 0x101349f9u: eax = in_eax; ecx = (*out_ecx); goto E_101349f9;
    case 0x10134a06u: eax = in_eax; ecx = (*out_ecx); goto E_10134a06;
    case 0x10134a1du: eax = in_eax; ecx = (*out_ecx); goto E_10134a1d;
    case 0x10134a2au: eax = in_eax; ecx = (*out_ecx); goto E_10134a2a;
    case 0x10134a41u: eax = in_eax; ecx = (*out_ecx); goto E_10134a41;
    case 0x10134a4eu: eax = in_eax; ecx = (*out_ecx); goto E_10134a4e;
    case 0x10134a65u: eax = in_eax; ecx = (*out_ecx); goto E_10134a65;
    case 0x10134a72u: eax = in_eax; ecx = (*out_ecx); goto E_10134a72;
    case 0x10134a85u: eax = in_eax; ecx = (*out_ecx); goto E_10134a85;
    case 0x10134a92u: eax = in_eax; ecx = (*out_ecx); goto E_10134a92;
    case 0x10134aa5u: eax = in_eax; ecx = (*out_ecx); goto E_10134aa5;
    case 0x10134ab2u: eax = in_eax; ecx = (*out_ecx); goto E_10134ab2;
    case 0x10134ac5u: eax = in_eax; ecx = (*out_ecx); goto E_10134ac5;
    case 0x10134ad2u: eax = in_eax; ecx = (*out_ecx); goto E_10134ad2;
    case 0x10134ae5u: eax = in_eax; ecx = (*out_ecx); goto E_10134ae5;
    case 0x10134af2u: eax = in_eax; ecx = (*out_ecx); goto E_10134af2;
    default: break;
    }
E_10134990:
    if ((XI_GLOBAL(uint32_t, 0x10663740u)) == 0u) goto L_10134af2;
    eax = (XI_GLOBAL(uint32_t, 0x10663740u));
E_1013499d:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (96)) == 0u) goto L_10134af2;
E_101349a8:
    if ((uint32_t)(int16_t)arg_0x4 - 1u > 8u) goto L_10134af2;
    ecx = (uint32_t)(int16_t)arg_0x4 - 1u;
E_101349b7:
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x10134af8u + ecx * 4u));
    switch (t1 - XI_RD)
    {
    case 0x101349beu: goto L_101349be;
    case 0x101349e2u: goto L_101349e2;
    case 0x10134a06u: goto L_10134a06;
    case 0x10134a2au: goto L_10134a2a;
    case 0x10134a4eu: goto L_10134a4e;
    case 0x10134a72u: goto L_10134a72;
    case 0x10134a92u: goto L_10134a92;
    case 0x10134ab2u: goto L_10134ab2;
    case 0x10134ad2u: goto L_10134ad2;
    default: XI_TRAP(0x101349b7u, "switch");
    }
    return (uint32_t)(eax);
L_101349be: ;
E_101349be:
    xi_st32(XI_PTR(unsigned char *, eax) + (96), (uint32_t)((XI_GLOBAL(uint32_t, 0x10666e2cu))));
    if ((XI_GLOBAL(uint32_t, 0x105781b0u)) == 0u) goto L_10134af2;
    ecx = (XI_GLOBAL(uint32_t, 0x105781b0u));
E_101349d5:
    t10 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
    arg_0x4 = (uint32_t)(0u);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    *out_edx = t10;
    return (uint32_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t10) + (88))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t10)));
    return 0u;
L_101349e2: ;
E_101349e2:
    xi_st32(XI_PTR(unsigned char *, eax) + (96), (uint32_t)((XI_GLOBAL(uint32_t, 0x10666e4cu))));
    if ((XI_GLOBAL(uint32_t, 0x105781b0u)) == 0u) goto L_10134af2;
    ecx = (XI_GLOBAL(uint32_t, 0x105781b0u));
E_101349f9:
    t9 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
    arg_0x4 = (uint32_t)(8u);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    *out_edx = t9;
    return (uint32_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t9) + (88))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t9)));
    return 0u;
L_10134a06: ;
E_10134a06:
    xi_st32(XI_PTR(unsigned char *, eax) + (96), (uint32_t)((XI_GLOBAL(uint32_t, 0x10666e50u))));
    if ((XI_GLOBAL(uint32_t, 0x105781b0u)) == 0u) goto L_10134af2;
    ecx = (XI_GLOBAL(uint32_t, 0x105781b0u));
E_10134a1d:
    t8 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
    arg_0x4 = (uint32_t)(0xau);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    *out_edx = t8;
    return (uint32_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t8) + (88))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t8)));
    return 0u;
L_10134a2a: ;
E_10134a2a:
    xi_st32(XI_PTR(unsigned char *, eax) + (96), (uint32_t)((XI_GLOBAL(uint32_t, 0x10666e54u))));
    if ((XI_GLOBAL(uint32_t, 0x105781b0u)) == 0u) goto L_10134af2;
    ecx = (XI_GLOBAL(uint32_t, 0x105781b0u));
E_10134a41:
    t7 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
    arg_0x4 = (uint32_t)(0xbu);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    *out_edx = t7;
    return (uint32_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t7) + (88))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t7)));
    return 0u;
L_10134a4e: ;
E_10134a4e:
    xi_st32(XI_PTR(unsigned char *, eax) + (96), (uint32_t)((XI_GLOBAL(uint32_t, 0x10666e58u))));
    if ((XI_GLOBAL(uint32_t, 0x105781b0u)) == 0u) goto L_10134af2;
    ecx = (XI_GLOBAL(uint32_t, 0x105781b0u));
E_10134a65:
    t6 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
    arg_0x4 = (uint32_t)(0xcu);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    *out_edx = t6;
    return (uint32_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t6) + (88))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t6)));
    return 0u;
L_10134a72: ;
E_10134a72:
    xi_st32(XI_PTR(unsigned char *, eax) + (96), (uint32_t)((XI_GLOBAL(uint32_t, 0x10666e5cu))));
    if ((XI_GLOBAL(uint32_t, 0x105781b0u)) == 0u) goto L_10134af2;
    ecx = (XI_GLOBAL(uint32_t, 0x105781b0u));
E_10134a85:
    t5 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
    arg_0x4 = (uint32_t)(0xdu);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    *out_edx = t5;
    return (uint32_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t5) + (88))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t5)));
    return 0u;
L_10134a92: ;
E_10134a92:
    xi_st32(XI_PTR(unsigned char *, eax) + (96), (uint32_t)((XI_GLOBAL(uint32_t, 0x10666e60u))));
    if ((XI_GLOBAL(uint32_t, 0x105781b0u)) == 0u) goto L_10134af2;
    ecx = (XI_GLOBAL(uint32_t, 0x105781b0u));
E_10134aa5:
    t4 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
    arg_0x4 = (uint32_t)(0xeu);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    *out_edx = t4;
    return (uint32_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t4) + (88))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t4)));
    return 0u;
L_10134ab2: ;
E_10134ab2:
    xi_st32(XI_PTR(unsigned char *, eax) + (96), (uint32_t)((XI_GLOBAL(uint32_t, 0x10666e64u))));
    if ((XI_GLOBAL(uint32_t, 0x105781b0u)) == 0u) goto L_10134af2;
    ecx = (XI_GLOBAL(uint32_t, 0x105781b0u));
E_10134ac5:
    t3 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
    arg_0x4 = (uint32_t)(0xfu);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    *out_edx = t3;
    return (uint32_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t3) + (88))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t3)));
    return 0u;
L_10134ad2: ;
E_10134ad2:
    xi_st32(XI_PTR(unsigned char *, eax) + (96), (uint32_t)((XI_GLOBAL(uint32_t, 0x10666e68u))));
    if ((XI_GLOBAL(uint32_t, 0x105781b0u)) == 0u) goto L_10134af2;
    ecx = (XI_GLOBAL(uint32_t, 0x105781b0u));
E_10134ae5:
    t2 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
    arg_0x4 = (uint32_t)(0x10u);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    *out_edx = t2;
    return (uint32_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t2) + (88))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t2)));
    return 0u;
L_10134af2: ;
E_10134af2:
    return (uint32_t)(eax);
}
