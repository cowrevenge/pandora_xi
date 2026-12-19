/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10294320.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqmoFrameChannel_in_file_sqmoFrameChannel_b_10294320.h"
#include "SqmoFrameChannel_in_file_sqmoFrameChannel_b_shared_step_a_1027d130.h"
#include "sq_debug_printf_102858b0.h"
#include "sqmoFrameChannel_GetFramePtr_102943d0.h"

uint32_t SqmoFrameChannel_in_file_sqmoFrameChannel_b(uint32_t pnx_entry, unsigned char *self, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[104];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 64;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_14;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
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
    case 0x1029432du: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1029432d;
    case 0x10294334u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10294334;
    case 0x10294349u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10294349;
    case 0x10294356u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10294356;
    case 0x1029435du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1029435d;
    case 0x10294374u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_10294374;
    case 0x1029437fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1029437f;
    case 0x1029438cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1029438c;
    case 0x10294395u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10294395;
    case 0x1029439cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1029439c;
    case 0x102943a2u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102943a2;
    case 0x102943b6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102943b6;
    case 0x102943c0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102943c0;
    default: break;
    }
E_10294320:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_edi));
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (36)) <= 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (36));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        goto L_102943a2;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (36));
    esi = arg_0x4;
E_1029432d:
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, esi) + (28)) <= 0)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (28));
        goto L_102943a2;
    }
E_10294334:
    xi_st32(pnx_sp0 + (-12), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8))));
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(eax));
    t1 = arg_0x8;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t1));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4));
    xi_st32(pnx_sp0 + (-36), xi_ld32(pnx_sp0 + (-4)));
    t2 = SqmoFrameChannel_in_file_sqmoFrameChannel_b_shared_step_a(t1, eax, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8)), in_edi, (*out_ecx), edi, (*out_edx), esi, 0u, t1, edi, esi, t1, eax, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    eax = t2;
    ecx = t3;
    edx = t4;
E_10294349:
    if (arg_0x4 == 0u)
    {
        edi = eax;
        eax = (eax & 0xffffff00u) | arg_0x4;
        goto L_10294395;
    }
    edi = eax;
E_10294356:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (40)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (40));
        goto L_10294395;
    }
E_1029435d:
    t5 = xi_ld32(XI_PTR(unsigned char *, esi) + (52));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t5));
    t6 = xi_ld32(XI_PTR(unsigned char *, esi) + (28));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t6));
    t7 = arg_0x8;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t7));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(edi + 1u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(esi));
    *out_eax = t7;
    *out_ecx = edi + 1u;
    *out_edx = t6;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-8)));
    t8 = pnx_gcall(0x102943d0u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(edi + 1u), (uint32_t)(uintptr_t)(t7), (uint32_t)(uintptr_t)(t6), (uint32_t)(uintptr_t)(t5));
    t9 = (*out_ecx);
    t10 = (*out_edx);
    eax = t8;
    ecx = t9;
    edx = t10;
    loc_14 = xi_ld32(pnx_sp0 + (-20));
E_10294374:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(esi));
    *out_eax = eax;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-12)));
    t11 = pnx_gcall(0x102943d0u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(loc_14), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-16))));
    t12 = (*out_ecx);
    eax = t11;
    ecx = t12;
E_1029437f:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(eax));
    t13 = xi_ld32(XI_PTR(unsigned char *, esi) + (48));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t13));
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-8)));
    pnx_gcall(0x1027d1f0u, 0x0u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(t13), (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-24))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-20))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-16))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-12))));
E_1029438c:
    *out_esi = xi_ld32(pnx_sp0 + (-4));
    *out_edi = xi_ld32(pnx_sp0 + (-8));
    return xi_ld32(XI_PTR(unsigned char *, esi) + (48));
L_10294395: ;
E_10294395:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(esi));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t14 = (sqmoFrameChannel_GetFramePtr(XI_CAST(uint32_t *, esi), edi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    eax = t14;
E_1029439c:
    *out_esi = xi_ld32(pnx_sp0 + (-4));
    *out_edi = xi_ld32(pnx_sp0 + (-8));
    return eax;
L_102943a2: ;
E_102943a2:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x10eu));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x103bb558u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x103b379cu));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-12)));
    t15 = sq_debug_printf(0x103b379cu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t16 = (*out_ecx);
    t17 = (*out_edx);
    eax = t15;
    ecx = t16;
    edx = t17;
E_102943b6:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x103bb404u));
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-16)));
    sq_debug_printf(0x103bb404u, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
E_102943c0:
    *out_esi = xi_ld32(pnx_sp0 + (-4));
    *out_edi = xi_ld32(pnx_sp0 + (-8));
    return 0u;
    return eax;
}
