/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10295cc7.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqmoKeyChannel_in_file_sqmoKeyChannel_10295cc7.h"
#include "SqMem_AllocZeroed_10275d60.h"
#include "SqmoKeyChannel_Create_102957d0.h"
#include "sqIOReadItems_10292420.h"
#include "sqMemPoolAlloc_10275da0.h"

uint32_t SqmoKeyChannel_in_file_sqmoKeyChannel(uint32_t pnx_entry, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0xa0u;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi = in_esi;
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
    case 0x10295ccfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-96)); in_ebp = xi_ld32(pnx_sp0 + (-92)); in_ebx = xi_ld32(pnx_sp0 + (-88)); *out_ebp = xi_ld32(pnx_sp0 + (-92)); *out_ebx = xi_ld32(pnx_sp0 + (-88)); *out_esi = xi_ld32(pnx_sp0 + (-96)); goto E_10295ccf;
    case 0x10295ce0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; goto E_10295ce0;
    case 0x10295ceeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; goto E_10295cee;
    case 0x10295cfcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; goto E_10295cfc;
    case 0x10295d0au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; goto E_10295d0a;
    case 0x10295d21u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; goto E_10295d21;
    case 0x10295d30u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; goto E_10295d30;
    case 0x10295d3fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; goto E_10295d3f;
    case 0x10295d4bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; goto E_10295d4b;
    case 0x10295d63u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; goto E_10295d63;
    case 0x10295d76u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_10295d76;
    case 0x10295d8eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_10295d8e;
    default: break;
    }
E_10295cc7:
    xi_st32(pnx_sp0 + (-88), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(in_esi));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x60u);

    t1 = (SqmoKeyChannel_Create((pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
E_10295ccf:
    xi_st32(pnx_sp0 + (-100), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(0x50u));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-112), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(4));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x60u);

    sqIOReadItems(XI_CAST(unsigned char *, (*out_ecx)), in_edi, (uint32_t)(pnx_sp0_src - 0x50u), 1u, 0x50u, 0u, edx, esi, (pnx_sp0_src - 0x20u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t3 = (*out_ecx);
    t4 = (*out_edx);
    ecx = t3;
    edx = t4;
    esi = eax;
E_10295ce0:
    xi_st32(pnx_sp0 + (-116), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-128), (uint32_t)(esi + 0x20u));
    *out_eax = esi + 0x20u;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x70u;

    t5 = sqIOReadItems(XI_CAST(unsigned char *, (*out_ecx)), in_edi, esi + 0x20u, 4u, 1u, 0u, edx, esi, (pnx_sp0_src - 0x30u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t6 = (*out_ecx);
    t7 = (*out_edx);
    eax = t5;
    ecx = t6;
    edx = t7;
E_10295cee:
    xi_st32(pnx_sp0 + (-132), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-136), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-144), (uint32_t)(esi + 0x1cu));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x80u;

    t8 = sqIOReadItems(XI_CAST(unsigned char *, (*out_ecx)), in_edi, esi + 0x1cu, 4u, 1u, 0u, edx, esi, (pnx_sp0_src - 0x40u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t9 = (*out_ecx);
    t10 = (*out_edx);
    eax = t8;
    ecx = t9;
    edx = t10;
    ebp = esi + 0x1cu;
E_10295cfc:
    xi_st32(pnx_sp0 + (-148), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-152), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-156), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-160), (uint32_t)(esi + 0x28u));
    *out_eax = eax;
    *out_ecx = ecx;
    pnx_esp = pnx_sp0_src - 0x90u;

    t11 = sqIOReadItems(XI_CAST(unsigned char *, (*out_ecx)), in_edi, esi + 0x28u, 4u, 1u, 0u, edx, esi, (pnx_sp0_src - 0x50u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t12 = (*out_ecx);
    eax = t11;
    ecx = t12;
    ebx = esi + 0x28u;
E_10295d0a:
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0x149u));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(0x103bb964u));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(4u));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-28), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, ebx) + (0))));
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
    t13 = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x60u);

    t14 = (SqMem_AllocZeroed(t13, 4u, 0x103bb964u, 0x149u, ebp, ebx, 0u, esi, (pnx_sp0_src - 0x20u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t15 = (*out_edx);
    eax = t14;
    edx = t15;
E_10295d21:
    xi_st32(pnx_sp0 + (-116), (uint32_t)(in_edi));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-36), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, ebx) + (0))));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-128), (uint32_t)(eax));
    t16 = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
    xi_st32(XI_PTR(unsigned char *, esi) + (44), (uint32_t)(eax));
    *out_ecx = t16;
    pnx_esp = pnx_sp0_src - 0x70u;

    sqIOReadItems(XI_CAST(unsigned char *, (*out_ecx)), xi_ld32(pnx_sp0 + (-116)), xi_ld32(pnx_sp0 + (-128)), xi_ld32(pnx_sp0 + (-124)), xi_ld32(pnx_sp0 + (-120)), 0u, edx, esi, (pnx_sp0_src - 0x30u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t17 = (*out_ecx);
    ecx = t17;
E_10295d30:
    if (arg_0x4 != 1u)
    {
        eax = arg_0x4;
    }
    else
    {
E_10295d3f:
        t18 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx) + (0)) * 4u + xi_ld32(XI_PTR(unsigned char *, esi) + (44)) - 4u));
        t19 = xi_ld32(XI_PTR(unsigned char *, esi) + (44));
        xi_st32(XI_PTR(unsigned char *, esi) + (32), (uint32_t)(t18));
        eax = t19;
        ecx = t18;
    }
E_10295d4b:
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0x14eu));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(0x103bb964u));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(4u));
    t20 = xi_ld32(XI_PTR(unsigned char *, ebp) + (0)) * xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(t20));
    *out_eax = eax;
    *out_edx = t20;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x60u);

    t21 = (SqMem_AllocZeroed(t20, 4u, 0x103bb964u, 0x14eu, ebp, ebx, 0u, esi, (pnx_sp0_src - 0x20u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t22 = (*out_edx);
    eax = t21;
    edx = t22;
E_10295d63:
    xi_st32(pnx_sp0 + (-116), (uint32_t)(in_edi));
    t23 = xi_ld32(XI_PTR(unsigned char *, ebp) + (0)) * xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(t23));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-128), (uint32_t)(eax));
    xi_st32(XI_PTR(unsigned char *, esi) + (48), (uint32_t)(eax));
    *out_eax = eax;
    *out_ecx = t23;
    pnx_esp = pnx_sp0_src - 0x70u;

    t24 = sqIOReadItems(XI_CAST(unsigned char *, (*out_ecx)), xi_ld32(pnx_sp0 + (-116)), xi_ld32(pnx_sp0 + (-128)), xi_ld32(pnx_sp0 + (-124)), xi_ld32(pnx_sp0 + (-120)), 0u, edx, esi, (pnx_sp0_src - 0x30u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t25 = (*out_ecx);
    eax = t24;
    ecx = t25;
E_10295d76:
    xi_st32(pnx_sp0 + (-132), (uint32_t)(0x150u));
    xi_st32(pnx_sp0 + (-136), (uint32_t)(0x103bb964u));
    t26 = xi_ld32(XI_PTR(unsigned char *, ebp) + (0)) << 2u;
    xi_st32(pnx_sp0 + (-140), (uint32_t)(t26));
    xi_st32(pnx_sp0 + (-144), (uint32_t)(1u));
    *out_eax = eax;
    *out_edx = t26;
    pnx_esp = pnx_sp0_src - 0x80u;

    t27 = sqMemPoolAlloc(0u, 0x150u, 1u, t26, 0x103bb964u, in_df, ebp, ebx, in_edi, esi, in_edi, esi, (pnx_sp0_src - 0x40u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t28 = (*out_edx);
    eax = t27;
    edx = t28;
E_10295d8e:
    xi_st32(XI_PTR(unsigned char *, esi) + (52), (uint32_t)(eax));
    *out_ebx = xi_ld32(pnx_sp0 + (-88));
    *out_esi = xi_ld32(pnx_sp0 + (-96));
    *out_edi = xi_ld32(pnx_sp0 + (-84));
    *out_ebp = xi_ld32(pnx_sp0 + (-92));
    *out_edx = edx;
    return esi;
    return eax;
}
