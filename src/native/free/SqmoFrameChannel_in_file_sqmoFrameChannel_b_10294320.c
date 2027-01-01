/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10294320.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqmoFrameChannel_in_file_sqmoFrameChannel_b_10294320.h"
#include "SqmoFrameChannel_in_file_sqmoFrameChannel_b_shared_step_1027d1f0.h"
#include "SqmoFrameChannel_in_file_sqmoFrameChannel_b_shared_step_a_1027d130.h"
#include "sq_debug_printf_102858b0.h"
#include "sqmoFrameChannel_GetFramePtr_102943d0.h"

uint32_t SqmoFrameChannel_in_file_sqmoFrameChannel_b(uint32_t pnx_entry, unsigned char *self, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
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

    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_edi));
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg_0x4 + 0x24u)) <= 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg_0x4 + 0x24u));
        ecx = (uint32_t)(uintptr_t)(self);
        goto L_102943a2;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg_0x4 + 0x24u));
    esi = arg_0x4;
    E_1029432d: ;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, esi + 0x1cu)) <= 0)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, esi + 0x1cu));
        goto L_102943a2;
    }
    E_10294334: ;
    xi_st32(pnx_sp0 + (-12), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(8))));
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(eax));
    t1 = arg_0x8;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t1));
    *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(8));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(4));
    { xi_st32(pnx_sp0 + (-8), (uint32_t)(in_edi)); t2 = SqmoFrameChannel_in_file_sqmoFrameChannel_b_shared_step_a(0u, (uint32_t)(pnx_sp0_src + (uint32_t)(8)), (uint32_t)(pnx_sp0_src + (uint32_t)(4)), t1, reg_ebx, (*out_edi), (*out_esi), 0u, t1, (*out_edi), (*out_esi), (pnx_sp0_src - 0x1cu), t1, eax, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t3 = (*out_ecx);
    t4 = (*out_edx);
    eax = t2;
    ecx = t3;
    edx = t4;
    E_10294349: ;
    if ((uint8_t)arg_0x4 == 0u)
    {
        edi = eax;
        eax = (eax & 0xffffff00u) | (uint8_t)arg_0x4;
        goto L_10294395;
    }
    edi = eax;
    E_10294356: ;
    if (xi_ld32(XI_PTR(unsigned char *, esi + 0x28u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi + 0x28u));
        goto L_10294395;
    }
    E_1029435d: ;
    t5 = xi_ld32(XI_PTR(unsigned char *, esi + 0x34u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t5));
    t6 = xi_ld32(XI_PTR(unsigned char *, esi + 0x1cu));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t6));
    t7 = arg_0x8;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t7));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(edi + 1u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(esi));
    *out_eax = t7;
    *out_ecx = edi + 1u;
    *out_edx = t6;
    { xi_st32(pnx_sp0 + (-20), (uint32_t)(t7)); xi_st32(pnx_sp0 + (-16), (uint32_t)(t6)); xi_st32(pnx_sp0 + (-12), (uint32_t)(t5)); pnx_callee_eax = (*out_eax); t8 = (sqmoFrameChannel_GetFramePtr(XI_CAST(uint32_t *, esi), edi + 1u, (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t9 = (*out_ecx);
    t10 = (*out_edx);
    eax = t8;
    ecx = t9;
    edx = t10;
    loc_14 = xi_ld32(pnx_sp0 + (-20));
    E_10294374: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(esi));
    *out_eax = eax;
    *out_ecx = ecx;
    { xi_st32(pnx_sp0 + (-24), (uint32_t)(eax)); xi_st32(pnx_sp0 + (-20), (uint32_t)(loc_14)); xi_st32(pnx_sp0 + (-16), (uint32_t)(xi_ld32(pnx_sp0 + (-16)))); pnx_callee_eax = (*out_eax); t11 = (sqmoFrameChannel_GetFramePtr(XI_CAST(uint32_t *, esi), edi, (pnx_sp0_src - 0x24u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t12 = (*out_ecx);
    eax = t11;
    ecx = t12;
    E_1029437f: ;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(eax));
    t13 = xi_ld32(XI_PTR(unsigned char *, esi + 0x30u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t13));
    (SqmoFrameChannel_in_file_sqmoFrameChannel_b_shared_step(xi_ld32(pnx_sp0 + (-20)), xi_ld32(pnx_sp0 + (-16)), xi_ld32(pnx_sp0 + (-12)), t13, eax, xi_ld32(pnx_sp0 + (-24)), reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x24u), xi_as_f32(xi_ld32(pnx_sp0 + (-20))), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    E_1029438c: ;
    *out_esi = xi_ld32(pnx_sp0 + (-4));
    *out_edi = xi_ld32(pnx_sp0 + (-8));
    return xi_ld32(XI_PTR(unsigned char *, esi + 0x30u));
L_10294395: ;
    E_10294395: ;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(esi));
    *out_eax = eax;
    { pnx_callee_eax = (*out_eax); t14 = (sqmoFrameChannel_GetFramePtr(XI_CAST(uint32_t *, esi), edi, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    eax = t14;
    E_1029439c: ;
    *out_esi = xi_ld32(pnx_sp0 + (-4));
    *out_edi = xi_ld32(pnx_sp0 + (-8));
    return eax;
L_102943a2: ;
    E_102943a2: ;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x10eu));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x103bb558u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x103b379cu));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = in_edx;
    { xi_st32(pnx_sp0 + (-16), (uint32_t)(0x103bb558u)); t15 = sq_debug_printf(0x103b379cu, (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx); }
    t16 = (*out_ecx);
    t17 = (*out_edx);
    eax = t15;
    ecx = t16;
    edx = t17;
    E_102943b6: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x103bb404u));
    { xi_st32(pnx_sp0 + (-20), (uint32_t)(0x103b379cu)); sq_debug_printf(0x103bb404u, (pnx_sp0_src - 0x1cu), &pnx_callee_eax, out_ecx, out_edx); }
    E_102943c0: ;
    *out_esi = xi_ld32(pnx_sp0 + (-4));
    *out_edi = xi_ld32(pnx_sp0 + (-8));
    return 0u;
}
