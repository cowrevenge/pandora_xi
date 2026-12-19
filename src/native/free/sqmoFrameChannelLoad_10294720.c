/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10294720.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmoFrameChannelLoad_10294720.h"
#include "SqMem_AllocZeroed_10275d60.h"
#include "SqmoFrameChannel_Create_10293fa0.h"
#include "sq_debug_printf_102858b0.h"

uint32_t sqmoFrameChannelLoad(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[224];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 184;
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
    case 0x1029472cu: in_eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-84)); *out_edi = xi_ld32(pnx_sp0 + (-84)); goto E_1029472c;
    case 0x10294740u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; goto E_10294740;
    case 0x1029474au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; goto E_1029474a;
    case 0x10294754u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-84)); *out_edi = xi_ld32(pnx_sp0 + (-84)); goto E_10294754;
    case 0x10294763u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; goto E_10294763;
    case 0x1029476fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; goto E_1029476f;
    case 0x10294783u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; goto E_10294783;
    case 0x1029478du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; goto E_1029478d;
    case 0x10294797u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; goto E_10294797;
    case 0x1029479eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1029479e;
    case 0x102947afu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102947af;
    case 0x102947bdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102947bd;
    case 0x102947cbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102947cb;
    case 0x102947dfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102947df;
    case 0x102947f1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102947f1;
    case 0x102947ffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102947ff;
    default: break;
    }
E_10294720:
    xi_st32(pnx_sp0 + (-84), (uint32_t)(in_edi));
    if (arg_0x4 != 0u)
    {
        edi = arg_0x4;
        goto L_10294754;
    }
E_1029472c:
    xi_st32(pnx_sp0 + (-88), (uint32_t)(0x1eeu));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(0x103bb558u));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0x103b379cu));
    *out_eax = in_eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-160), xi_ld32(pnx_sp0 + (-88)));
    t1 = sq_debug_printf(0x103b379cu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_10294740:
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0x103b4368u));
    xi_st32(pnx_sp0 + (88), xi_ld32(pnx_sp0 + (-92)));
    sq_debug_printf(0x103b4368u, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
E_1029474a:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = xi_ld32(pnx_sp0 + (-84));
    return 0u;
L_10294754: ;
E_10294754:
    xi_st32(pnx_sp0 + (-88), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-100), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (92), xi_ld32(pnx_sp0 + (-56)));
    pnx_gcall(0x10292420u, 0x0u, 0u, 0u, 0u, 11u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (4))), 4u, 1u, (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-80))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-76))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-72))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-68))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-64))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-60))));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    ecx = t4;
    edx = t5;
E_10294763:
    if ((int32_t)arg_0x4 >= 4)
    {
        eax = arg_0x4;
        goto L_10294797;
    }
    eax = arg_0x4;
E_1029476f:
    xi_st32(pnx_sp0 + (-88), (uint32_t)(0x1f4u));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(0x103bb558u));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0x103b379cu));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (56), xi_ld32(pnx_sp0 + (-88)));
    t6 = sq_debug_printf(0x103b379cu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t7 = (*out_ecx);
    t8 = (*out_edx);
    eax = t6;
    ecx = t7;
    edx = t8;
E_10294783:
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0x103bb614u));
    xi_st32(pnx_sp0 + (88), xi_ld32(pnx_sp0 + (-92)));
    sq_debug_printf(0x103bb614u, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
E_1029478d:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = xi_ld32(pnx_sp0 + (-84));
    return 0u;
L_10294797: ;
E_10294797:
    xi_st32(pnx_sp0 + (-88), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(in_esi));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (92), xi_ld32(pnx_sp0 + (-92)));
    t9 = (SqmoFrameChannel_Create(0u, 0u, eax, ecx, edx, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t10 = (*out_edx);
    eax = t9;
    edx = t10;
E_1029479e:
    xi_st32(pnx_sp0 + (-96), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0x50u));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-108), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80))));
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80));
    xi_st32(pnx_sp0 + (92), xi_ld32(pnx_sp0 + (-64)));
    t11 = pnx_gcall(0x10292420u, 0x0u, 0u, 0u, 0u, 11u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80))), 1u, 0x50u, (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-92))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-88))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-84))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-80))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-76))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-72))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-68))));
    t12 = (*out_ecx);
    ecx = t12;
    esi = eax;
    eax = t11;
E_102947af:
    xi_st32(pnx_sp0 + (-112), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(esi + 0x20u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = esi + 0x20u;
    xi_st32(pnx_sp0 + (64), xi_ld32(pnx_sp0 + (-80)));
    t13 = pnx_gcall(0x10292420u, 0x0u, 0u, 0u, 0u, 11u, (uint32_t)(uintptr_t)(esi + 0x20u), 4u, 1u, (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80))), 1u, 0x50u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-96))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-92))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-88))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-84))));
    t14 = (*out_ecx);
    t15 = (*out_edx);
    eax = t13;
    ecx = t14;
    edx = t15;
E_102947bd:
    xi_st32(pnx_sp0 + (-128), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-132), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-136), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(esi + 0x1cu));
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (80), xi_ld32(pnx_sp0 + (-96)));
    pnx_gcall(0x10292420u, 0x0u, 0u, 0u, 0u, 11u, (uint32_t)(uintptr_t)(esi + 0x1cu), 4u, 1u, (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-124))), 4u, 1u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-112))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-80))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-104))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-100))));
    t16 = (*out_ecx);
    t17 = (*out_edx);
    ecx = t16;
    edx = t17;
    ebx = esi + 0x1cu;
E_102947cb:
    xi_st32(pnx_sp0 + (-144), (uint32_t)(0x201u));
    xi_st32(pnx_sp0 + (-148), (uint32_t)(0x103bb558u));
    xi_st32(pnx_sp0 + (-152), (uint32_t)(4u));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-156), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, ebx) + (0))));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
    *out_edx = edx;
    t18 = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
    xi_st32(pnx_sp0 + (96), xi_ld32(pnx_sp0 + (-136)));
    t19 = (SqMem_AllocZeroed(t18, 4u, 0x103bb558u, 0x201u, eax, ecx, edi, edx, esi, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t20 = (*out_edx);
    eax = t19;
    edx = t20;
E_102947df:
    t21 = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
    xi_st32(XI_PTR(unsigned char *, esi) + (52), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(t21));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(eax));
    *out_eax = eax;
    *out_ecx = t21;
    xi_st32(pnx_sp0 + (136), xi_ld32(pnx_sp0 + (-64)));
    t22 = pnx_gcall(0x10292420u, 0x0u, 0u, 0u, 0u, 11u, (uint32_t)(uintptr_t)(eax), 4u, (uint32_t)(uintptr_t)(t21), (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-92))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-88))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-84))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-80))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-76))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-72))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-68))));
    t23 = (*out_ecx);
    eax = t22;
    ecx = t23;
E_102947f1:
    xi_st32(pnx_sp0 + (-112), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(esi + 0x24u));
    xi_st32(pnx_sp0 + (64), xi_ld32(pnx_sp0 + (-80)));
    pnx_gcall(0x10292420u, 0x0u, 0u, 0u, 0u, 11u, (uint32_t)(uintptr_t)(esi + 0x24u), 4u, 1u, (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-108))), 4u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-100))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-96))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-92))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-88))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-84))));
E_102947ff:
    *out_ebx = xi_ld32(pnx_sp0 + (-88));
    *out_esi = xi_ld32(pnx_sp0 + (-92));
    *out_edi = xi_ld32(pnx_sp0 + (-84));
    return esi;
    return eax;
}
