/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102a51b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmoMayaChannelLoad_102a51b0.h"
#include "sq_debug_printf_102858b0.h"
#include "sqmoMayaChannelLoad_in_file_sqmoMayaChannel_102a48c0.h"

uint32_t sqmoMayaChannelLoad(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_eax, uint32_t machine_edi, uint32_t machine_edx, uint32_t machine_esi, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[188];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 148;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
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
    ;
;
    switch (pnx_entry)
    {
    case 0x102a51bcu: in_eax = machine_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-84)); *out_edi = xi_ld32(pnx_sp0 + (-84)); goto E_102a51bc;
    case 0x102a51d0u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; in_esi = machine_esi; edi = machine_edi; goto E_102a51d0;
    case 0x102a51dau: eax = machine_eax; ecx = in_ecx; edx = machine_edx; in_esi = machine_esi; edi = machine_edi; goto E_102a51da;
    case 0x102a51e4u: eax = machine_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-84)); *out_edi = xi_ld32(pnx_sp0 + (-84)); goto E_102a51e4;
    case 0x102a51f3u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; in_esi = machine_esi; edi = machine_edi; goto E_102a51f3;
    case 0x102a51ffu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; in_esi = machine_esi; edi = machine_edi; goto E_102a51ff;
    case 0x102a5213u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; in_esi = machine_esi; edi = machine_edi; goto E_102a5213;
    case 0x102a521du: eax = machine_eax; ecx = in_ecx; edx = machine_edx; in_esi = machine_esi; edi = machine_edi; goto E_102a521d;
    case 0x102a5227u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; in_esi = machine_esi; edi = machine_edi; goto E_102a5227;
    case 0x102a522du: eax = machine_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_102a522d;
    case 0x102a523eu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_102a523e;
    case 0x102a5245u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_102a5245;
    case 0x102a524bu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_102a524b;
    default: break;
    }
E_102a51b0:
    xi_st32(pnx_sp0 + (-84), (uint32_t)(in_edi));
    if (arg_0x4 != 0u)
    {
        edi = arg_0x4;
        goto L_102a51e4;
    }
E_102a51bc:
    xi_st32(pnx_sp0 + (-88), (uint32_t)(0x28cu));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(0x103bdbd4u));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0x103b379cu));
    *out_eax = in_eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-120), xi_ld32(pnx_sp0 + (-88)));
    t1 = (sq_debug_printf(0x103b379cu, ecx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    t2 = in_ecx;
    t3 = machine_edx;
    eax = t1;
    ecx = t2;
    edx = t3;
E_102a51d0:
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0x103b4368u));
    xi_st32(pnx_sp0 + (88), xi_ld32(pnx_sp0 + (-92)));
    (sq_debug_printf(0x103b4368u, ecx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
E_102a51da:
    *out_esi = in_esi;
    *out_edi = xi_ld32(pnx_sp0 + (-84));
    return 0u;
L_102a51e4: ;
E_102a51e4:
    xi_st32(pnx_sp0 + (-88), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-100), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (92), xi_ld32(pnx_sp0 + (-56)));
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x10292420u)((uint32_t)(uintptr_t)(pnx_sp0 + (4)), 4u, 1u, edi, in_edi, xi_ld32(pnx_sp0 + (-80)), xi_ld32(pnx_sp0 + (-76)), xi_ld32(pnx_sp0 + (-72)), xi_ld32(pnx_sp0 + (-68)), xi_ld32(pnx_sp0 + (-64)), xi_ld32(pnx_sp0 + (-60)));
    t4 = in_ecx;
    t5 = machine_edx;
    ecx = t4;
    edx = t5;
E_102a51f3:
    if ((int32_t)arg_0x4 >= 2)
    {
        eax = arg_0x4;
        goto L_102a5227;
    }
    eax = arg_0x4;
E_102a51ff:
    xi_st32(pnx_sp0 + (-88), (uint32_t)(0x292u));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(0x103bdbd4u));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0x103b379cu));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (56), xi_ld32(pnx_sp0 + (-88)));
    t6 = (sq_debug_printf(0x103b379cu, ecx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    t7 = in_ecx;
    t8 = machine_edx;
    eax = t6;
    ecx = t7;
    edx = t8;
E_102a5213:
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0x103bb53cu));
    xi_st32(pnx_sp0 + (88), xi_ld32(pnx_sp0 + (-92)));
    (sq_debug_printf(0x103bb53cu, ecx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
E_102a521d:
    *out_esi = in_esi;
    *out_edi = xi_ld32(pnx_sp0 + (-84));
    return 0u;
L_102a5227: ;
E_102a5227:
    xi_st32(pnx_sp0 + (-88), (uint32_t)(in_esi));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (92), xi_ld32(pnx_sp0 + (-88)));
    t9 = (sqmoMayaChannelLoad_in_file_sqmoMayaChannel(eax, ecx, edx, &pnx_callee_eax), 0u);
    t10 = machine_edx;
    eax = t9;
    edx = t10;
E_102a522d:
    xi_st32(pnx_sp0 + (-92), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0x50u));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-104), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80))));
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (88), xi_ld32(pnx_sp0 + (-60)));
    t11 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x10292420u)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80)), 1u, 0x50u, edi, xi_ld32(pnx_sp0 + (-88)), xi_ld32(pnx_sp0 + (-84)), xi_ld32(pnx_sp0 + (-80)), xi_ld32(pnx_sp0 + (-76)), xi_ld32(pnx_sp0 + (-72)), xi_ld32(pnx_sp0 + (-68)), xi_ld32(pnx_sp0 + (-64)));
    t12 = in_ecx;
    t13 = machine_edx;
    ecx = t12;
    edx = t13;
    esi = eax;
    eax = t11;
E_102a523e:
    xi_st32(pnx_sp0 + (-108), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(esi));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-84)));
    t14 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x102a53a0u)(esi, edi, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80)), 1u, 0x50u, xi_ld32(pnx_sp0 + (-92)), xi_ld32(pnx_sp0 + (-88)));
    t15 = in_ecx;
    t16 = machine_edx;
    eax = t14;
    ecx = t15;
    edx = t16;
E_102a5245:
    xi_st32(pnx_sp0 + (-116), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-56)));
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x102a5450u)(esi, xi_ld32(pnx_sp0 + (-112)), xi_ld32(pnx_sp0 + (-108)), (uint32_t)(uintptr_t)(pnx_sp0 + (-80)), xi_ld32(pnx_sp0 + (-100)), xi_ld32(pnx_sp0 + (-96)), xi_ld32(pnx_sp0 + (-92)), xi_ld32(pnx_sp0 + (-88)), xi_ld32(pnx_sp0 + (-84)), xi_ld32(pnx_sp0 + (-80)), xi_ld32(pnx_sp0 + (-76)), xi_ld32(pnx_sp0 + (-72)), xi_ld32(pnx_sp0 + (-68)), xi_ld32(pnx_sp0 + (-64)), xi_ld32(pnx_sp0 + (-60)));
E_102a524b:
    *out_esi = xi_ld32(pnx_sp0 + (-88));
    *out_edi = xi_ld32(pnx_sp0 + (-84));
    return esi;
    return eax;
}
