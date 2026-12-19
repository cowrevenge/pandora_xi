/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10250e30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StChannel_AllocFromPool_10250e30.h"
#include "StChannel_AllocFromPool_set_global_helper_10275c50.h"
#include "StChannel_AllocFromPool_shared_step_10275c80.h"
#include "sqMemFree_10276110.h"
#include "sqMemPoolAlloc_10275da0.h"

uint32_t StChannel_AllocFromPool(uint32_t pnx_entry, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[100];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 60;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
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
;
    switch (pnx_entry)
    {
    case 0x10250e39u: eax = (*out_eax); in_edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10250e39;
    case 0x10250e41u: eax = (*out_eax); in_edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10250e41;
    case 0x10250e4eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_10250e4e;
    case 0x10250e55u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10250e55;
    case 0x10250e6cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_10250e6c;
    case 0x10250e7bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_10250e7b;
    case 0x10250e83u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_10250e83;
    case 0x10250e9au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_10250e9a;
    case 0x10250ea9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_10250ea9;
    case 0x10250eadu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_10250ead;
    case 0x10250eb4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_10250eb4;
    case 0x10250ec3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_10250ec3;
    case 0x10250eccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_10250ecc;
    default: break;
    }
E_10250e30:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi));
    if (arg_0x4 != 0u)
    {
        esi = arg_0x4;
        goto L_10250e55;
    }
    esi = arg_0x4;
E_10250e39:
    if (arg_0x8 == 0u) goto L_10250e55;
    eax = arg_0x8;
E_10250e41:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x1cu));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x10389748u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(eax));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-32), xi_ld32(pnx_sp0 + (-4)));
    sqMemFree(eax, 0x10389748u, 0x1cu, 0u, eax, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t1 = (*out_edx);
    edx = t1;
E_10250e4e:
    *out_esi = xi_ld32(pnx_sp0 + (-4));
    *out_edx = edx;
    return 0u;
L_10250e55: ;
E_10250e55:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8))));
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(1u));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    (StChannel_AllocFromPool_shared_step(1u, 0u, 0u, XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8))), XI_CAST(uint32_t *, 0u)), 0u);
    t2 = (*out_ecx);
    ecx = t2;
E_10250e6c:
    if (arg_0x4 == arg_0x8)
    {
        eax = arg_0x8;
        edx = arg_0x4;
        goto L_10250ead;
    }
    eax = arg_0x8;
    edx = arg_0x4;
E_10250e7b:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(2u));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103290f8u)), 0x10u, 0u, 0u, 0u, 1u, 2u);   /* kernel32.dll!Sleep */
    t3 = (*out_edx);
    edx = t3;
E_10250e83:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8))));
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(1u));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    (StChannel_AllocFromPool_shared_step(1u, 0u, 0u, XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8))), XI_CAST(uint32_t *, 0u)), 0u);
    t4 = (*out_ecx);
    ecx = t4;
E_10250e9a:
    if (arg_0x4 == arg_0x8)
    {
        eax = arg_0x8;
        edx = arg_0x4;
        goto L_10250ead;
    }
    edx = arg_0x4;
E_10250ea9:
    *out_esi = xi_ld32(pnx_sp0 + (-4));
    *out_edx = edx;
    return 0u;
L_10250ead: ;
E_10250ead:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(1u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t5 = (StChannel_AllocFromPool_set_global_helper(1u), 0u);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    eax = t5;
    ecx = t6;
    edx = t7;
E_10250eb4:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x2eu));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x1038973cu));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-8)));
    t8 = sqMemPoolAlloc(0u, 1u, esi, 0x1038973cu, 0x2eu, in_df, eax, in_ebp, in_ebx, ecx, in_edi, edx, esi, in_edi, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t9 = (*out_ecx);
    t10 = (*out_edx);
    eax = t8;
    ecx = t9;
    edx = t10;
E_10250ec3:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-24)));
    (StChannel_AllocFromPool_set_global_helper(0u), 0u);
    t11 = (*out_edx);
    edx = t11;
    esi = eax;
E_10250ecc:
    *out_esi = xi_ld32(pnx_sp0 + (-4));
    *out_edx = edx;
    return esi;
    return eax;
}
