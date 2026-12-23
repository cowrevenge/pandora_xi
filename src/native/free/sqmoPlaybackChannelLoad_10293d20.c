/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10293d20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmoPlaybackChannelLoad_10293d20.h"
#include "SqMem_AllocZeroed_10275d60.h"
#include "SqmoPlaybackChannel_Create_10292510.h"
#include "sq_debug_printf_102858b0.h"

uint32_t sqmoPlaybackChannelLoad(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x9cu;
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
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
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
    case 0x10293d2cu: in_eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-84)); *out_edi = xi_ld32(pnx_sp0 + (-84)); goto E_10293d2c;
    case 0x10293d40u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; goto E_10293d40;
    case 0x10293d4au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; goto E_10293d4a;
    case 0x10293d54u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-84)); *out_edi = xi_ld32(pnx_sp0 + (-84)); goto E_10293d54;
    case 0x10293d63u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; goto E_10293d63;
    case 0x10293d6fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; goto E_10293d6f;
    case 0x10293d83u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; goto E_10293d83;
    case 0x10293d8du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; goto E_10293d8d;
    case 0x10293d97u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; goto E_10293d97;
    case 0x10293d9eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10293d9e;
    case 0x10293dafu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10293daf;
    case 0x10293dbdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10293dbd;
    case 0x10293dcbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10293dcb;
    case 0x10293dd9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10293dd9;
    case 0x10293deau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10293dea;
    case 0x10293df9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10293df9;
    case 0x10293e0du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10293e0d;
    case 0x10293e24u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10293e24;
    case 0x10293e3eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10293e3e;
    default: break;
    }
E_10293d20:
    xi_st32(pnx_sp0 + (-84), (uint32_t)(in_edi));
    if (arg_0x8 != 0u)
    {
        edi = arg_0x8;
        goto L_10293d54;
    }
E_10293d2c:
    xi_st32(pnx_sp0 + (-88), (uint32_t)(0x560u));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(0x103bb254u));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0x103b379cu));
    *out_eax = in_eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);
    t1 = sq_debug_printf(0x103b379cu, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_10293d40:
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0x103b4368u));
    pnx_esp = pnx_sp0_src - 0x5cu;
    sq_debug_printf(0x103b4368u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
E_10293d4a:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = xi_ld32(pnx_sp0 + (-84));
    return 0u;
L_10293d54: ;
E_10293d54:
    xi_st32(pnx_sp0 + (-88), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-100), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(8))));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0x38u;
    pnx_gcall_at(pnx_esp, 0x10292420u, 0x0u, 0u, 0u, 0u, 11u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(8))), 4u, 1u, (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-80))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-76))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-72))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-68))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-64))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-60))));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    ecx = t4;
    edx = t5;
E_10293d63:
    if ((int32_t)arg_0x8 >= 3)
    {
        eax = arg_0x8;
        goto L_10293d97;
    }
    eax = arg_0x8;
E_10293d6f:
    xi_st32(pnx_sp0 + (-88), (uint32_t)(0x566u));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(0x103bb254u));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0x103b379cu));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);
    t6 = sq_debug_printf(0x103b379cu, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t7 = (*out_ecx);
    t8 = (*out_edx);
    eax = t6;
    ecx = t7;
    edx = t8;
E_10293d83:
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0x103bb53cu));
    pnx_esp = pnx_sp0_src - 0x5cu;
    sq_debug_printf(0x103bb53cu, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
E_10293d8d:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = xi_ld32(pnx_sp0 + (-84));
    return 0u;
L_10293d97: ;
E_10293d97:
    xi_st32(pnx_sp0 + (-88), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(in_esi));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x5cu;
    t9 = (SqmoPlaybackChannel_Create(0u, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t10 = (*out_edx);
    eax = t9;
    edx = t10;
E_10293d9e:
    xi_st32(pnx_sp0 + (-96), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0x50u));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-108), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-80))));
    *out_eax = eax;
    *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-80));
    pnx_esp = pnx_sp0_src - 0x40u;
    t11 = pnx_gcall_at(pnx_esp, 0x10292420u, 0x0u, 0u, 0u, 0u, 11u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-80))), 1u, 0x50u, (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-92))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-88))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-84))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-80))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-76))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-72))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-68))));
    t12 = (*out_ecx);
    ecx = t12;
    esi = eax;
    eax = t11;
E_10293daf:
    xi_st32(pnx_sp0 + (-112), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(esi + 0x20u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = esi + 0x20u;
    pnx_esp = pnx_sp0_src - 0x50u;
    t13 = pnx_gcall_at(pnx_esp, 0x10292420u, 0x0u, 0u, 0u, 0u, 11u, (uint32_t)(uintptr_t)(esi + 0x20u), 4u, 1u, (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-80))), 1u, 0x50u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-96))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-92))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-88))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-84))));
    t14 = (*out_ecx);
    t15 = (*out_edx);
    eax = t13;
    ecx = t14;
    edx = t15;
E_10293dbd:
    xi_st32(pnx_sp0 + (-128), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-132), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-136), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(esi + 0x1cu));
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x60u;
    pnx_gcall_at(pnx_esp, 0x10292420u, 0x0u, 0u, 0u, 0u, 11u, (uint32_t)(uintptr_t)(esi + 0x1cu), 4u, 1u, (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-124))), 4u, 1u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-112))), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-80))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-104))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-100))));
    t16 = (*out_ecx);
    t17 = (*out_edx);
    ecx = t16;
    edx = t17;
    ebx = esi + 0x1cu;
E_10293dcb:
    xi_st32(pnx_sp0 + (-144), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-148), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-152), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-156), (uint32_t)(esi + 0x24u));
    *out_eax = esi + 0x24u;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x70u;
    t18 = pnx_gcall_at(pnx_esp, 0x10292420u, 0x0u, 0u, 0u, 0u, 11u, (uint32_t)(uintptr_t)(esi + 0x24u), 4u, 1u, (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-140))), 4u, 1u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-128))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-124))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-120))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-116))));
    t19 = (*out_edx);
    eax = t18;
    edx = t19;
E_10293dd9:
    xi_st32(pnx_sp0 + (-96), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(esi + 0x30u));
    *out_eax = eax;
    *out_ecx = esi + 0x30u;
    pnx_esp = pnx_sp0_src - 0x40u;
    t20 = pnx_gcall_at(pnx_esp, 0x10292420u, 0x0u, 0u, 0u, 0u, 11u, (uint32_t)(uintptr_t)(esi + 0x30u), 4u, 1u, (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-92))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-88))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-84))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-80))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-76))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-72))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-68))));
    t21 = (*out_ecx);
    eax = t20;
    ecx = t21;
E_10293dea:
    xi_st32(pnx_sp0 + (-112), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(arg1));
    *out_ecx = ecx;
    *out_edx = arg1;
    pnx_esp = pnx_sp0_src - 0x50u;
    pnx_gcall_at(pnx_esp, 0x10292420u, 0x0u, 0u, 0u, 0u, 11u, (uint32_t)(uintptr_t)(arg1), 4u, 1u, (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-108))), 4u, 1u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-96))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-92))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-88))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-84))));
    t22 = (*out_ecx);
    t23 = (*out_edx);
    ecx = t22;
    edx = t23;
E_10293df9:
    xi_st32(pnx_sp0 + (-128), (uint32_t)(0x579u));
    xi_st32(pnx_sp0 + (-132), (uint32_t)(0x103bb254u));
    xi_st32(pnx_sp0 + (-136), (uint32_t)(4u));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-140), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, ebx) + (0))));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
    *out_edx = edx;
    t24 = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
    pnx_esp = pnx_sp0_src - 0x78u;
    t25 = (SqMem_AllocZeroed(t24, 4u, 0x103bb254u, 0x579u, 0u, ebx, edi, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t26 = (*out_edx);
    eax = t25;
    edx = t26;
E_10293e0d:
    xi_st32(pnx_sp0 + (-144), (uint32_t)(0x57au));
    xi_st32(pnx_sp0 + (-148), (uint32_t)(0x103bb254u));
    xi_st32(pnx_sp0 + (-152), (uint32_t)(4u));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-156), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, ebx) + (0))));
    t27 = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
    xi_st32(XI_PTR(unsigned char *, esi) + (56), (uint32_t)(eax));
    *out_eax = eax;
    *out_ecx = t27;
    pnx_esp = pnx_sp0_src - 0x88u;
    t28 = (SqMem_AllocZeroed(t27, 4u, 0x103bb254u, 0x57au, 0u, ebx, edi, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t29 = (*out_ecx);
    eax = t28;
    ecx = t29;
E_10293e24:
    t30 = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
    xi_st32(XI_PTR(unsigned char *, esi) + (60), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0x57bu));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0x103bb254u));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(t30));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);
    t31 = (SqMem_AllocZeroed(t30, 4u, 0x103bb254u, 0x57bu, 0u, ebx, edi, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    eax = t31;
E_10293e3e:
    xi_st32(XI_PTR(unsigned char *, esi) + (64), (uint32_t)(eax));
    t32 = xi_ld32(XI_PTR(unsigned char *, ebx) + (0)) << 2u;
    xi_st32(XI_PTR(unsigned char *, esi) + (68), (uint32_t)(t32));
    *out_ebx = xi_ld32(pnx_sp0 + (-88));
    *out_esi = xi_ld32(pnx_sp0 + (-92));
    *out_edi = xi_ld32(pnx_sp0 + (-84));
    return esi;
    return eax;
}
