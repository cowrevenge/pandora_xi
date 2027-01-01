/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102a4330.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fn_102a4330_102a4330.h"
#include "SqmoFrameChannel_in_file_sqmoFrameChannel_b_shared_step_1027d1f0.h"
#include "SqmoFrameChannel_in_file_sqmoFrameChannel_b_shared_step_a_1027d130.h"
#include "game_in_file_sqmoStreamChannel_b_102a4410.h"
#include "sq_debug_printf_102858b0.h"

uint32_t fn_102a4330(uint32_t pnx_entry, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_18;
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
    switch (pnx_entry)
    {
    case 0x102a434bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102a434b;
    case 0x102a4356u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102a4356;
    case 0x102a436bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102a436b;
    case 0x102a4378u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102a4378;
    case 0x102a4385u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102a4385;
    case 0x102a43a1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102a43a1;
    case 0x102a43acu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102a43ac;
    case 0x102a43c1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102a43c1;
    case 0x102a43d3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102a43d3;
    case 0x102a43dau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102a43da;
    case 0x102a43e1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102a43e1;
    case 0x102a43f5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102a43f5;
    case 0x102a43ffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102a43ff;
    default: break;
    }

    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi));
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg_0x4 + 0x2cu)) + 0x3cu)) + 0x24u)) <= 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg_0x4 + 0x2cu)) + 0x3cu));
        ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg_0x4 + 0x2cu)) + 0x3cu)) + 0x24u));
        edx = in_edx;
        goto L_102a43e1;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg_0x4 + 0x2cu)) + 0x3cu));
    ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg_0x4 + 0x2cu)) + 0x3cu)) + 0x24u));
    esi = arg_0x4;
    edi = xi_ld32(XI_PTR(unsigned char *, arg_0x4 + 0x24u));
    E_102a434b: ;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, eax + 0x1cu)) <= 0)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, eax + 0x1cu));
        goto L_102a43e1;
    }
    E_102a4356: ;
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(8))));
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(ecx));
    t1 = arg_0x8;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t1));
    *out_ecx = t1;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(8));
    { xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi)); t2 = SqmoFrameChannel_in_file_sqmoFrameChannel_b_shared_step_a(0u, (uint32_t)(pnx_sp0_src + (uint32_t)(8)), (uint32_t)(pnx_sp0_src + (uint32_t)(4)), (uint32_t)(pnx_sp0_src + (uint32_t)(4)), (*out_ebx), (*out_edi), (*out_esi), 0u, (uint32_t)(pnx_sp0_src + (uint32_t)(4)), (*out_edi), (*out_esi), (pnx_sp0_src - 0x20u), t1, ecx, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t3 = (*out_ecx);
    t4 = (*out_edx);
    eax = t2;
    ecx = t3;
    edx = t4;
    E_102a436b: ;
    if ((uint8_t)arg_0x4 == 0u)
    {
        ebx = eax;
        eax = (eax & 0xffffff00u) | (uint8_t)arg_0x4;
        goto L_102a43d3;
    }
    ebx = eax;
    E_102a4378: ;
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi + 0x2cu)) + 0x3cu)) + 0x28u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi + 0x2cu)) + 0x3cu));
        ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi + 0x2cu)) + 0x3cu)) + 0x28u));
        edx = xi_ld32(XI_PTR(unsigned char *, esi + 0x2cu));
        goto L_102a43d3;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi + 0x2cu)) + 0x3cu));
    E_102a4385: ;
    t5 = edi * 4u + xi_ld32(XI_PTR(unsigned char *, eax + 0x34u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t5));
    t6 = xi_ld32(XI_PTR(unsigned char *, esi + 0x1cu));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t6));
    t7 = arg_0x8;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t7));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(ebx + 1u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(esi));
    *out_eax = ebx + 1u;
    *out_ecx = t6;
    *out_edx = t7;
    { xi_st32(pnx_sp0 + (-24), (uint32_t)(t7)); xi_st32(pnx_sp0 + (-20), (uint32_t)(t6)); xi_st32(pnx_sp0 + (-16), (uint32_t)(t5)); xi_st32(pnx_sp0 + (-12), (uint32_t)(xi_ld32(pnx_sp0 + (-12)))); t8 = game_in_file_sqmoStreamChannel_b(0u, XI_CAST(unsigned char *, (*out_ecx)), esi, ebx + 1u, (*out_eax), reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebx), (pnx_sp0_src - 0x24u), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t9 = (*out_ecx);
    t10 = (*out_edx);
    eax = t8;
    ecx = t9;
    edx = t10;
    edi = edi << 2u;
    loc_18 = xi_ld32(pnx_sp0 + (-24));
    E_102a43a1: ;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(esi));
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-28), (uint32_t)(eax)); xi_st32(pnx_sp0 + (-24), (uint32_t)(loc_18)); xi_st32(pnx_sp0 + (-20), (uint32_t)(xi_ld32(pnx_sp0 + (-20)))); xi_st32(pnx_sp0 + (-16), (uint32_t)(xi_ld32(pnx_sp0 + (-16)))); t11 = game_in_file_sqmoStreamChannel_b(0u, XI_CAST(unsigned char *, (*out_ecx)), esi, ebx, (*out_eax), reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebx), (pnx_sp0_src - 0x28u), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    eax = t11;
    E_102a43ac: ;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(eax));
    t12 = edi + xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi + 0x2cu)) + 0x3cu)) + 0x30u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t12));
    (SqmoFrameChannel_in_file_sqmoFrameChannel_b_shared_step(xi_ld32(pnx_sp0 + (-24)), xi_ld32(pnx_sp0 + (-20)), xi_ld32(pnx_sp0 + (-16)), t12, eax, xi_ld32(pnx_sp0 + (-28)), reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x28u), xi_as_f32(xi_ld32(pnx_sp0 + (-24))), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    E_102a43c1: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-4));
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_edi = xi_ld32(pnx_sp0 + (-12));
    return edi + xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi + 0x2cu)) + 0x3cu)) + 0x30u));
L_102a43d3: ;
    E_102a43d3: ;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(esi));
    *out_eax = eax;
    t13 = game_in_file_sqmoStreamChannel_b(0u, XI_CAST(unsigned char *, (*out_ecx)), esi, ebx, (*out_eax), reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebx), (pnx_sp0_src - 0x18u), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    eax = t13;
    E_102a43da: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-4));
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_edi = xi_ld32(pnx_sp0 + (-12));
    return eax;
L_102a43e1: ;
    E_102a43e1: ;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x1f2u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x103bd8d4u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x103b379cu));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-20), (uint32_t)(0x103bd8d4u)); t14 = sq_debug_printf(0x103b379cu, (pnx_sp0_src - 0x1cu), &pnx_callee_eax, out_ecx, out_edx); }
    t15 = (*out_ecx);
    t16 = (*out_edx);
    eax = t14;
    ecx = t15;
    edx = t16;
    E_102a43f5: ;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x103bb404u));
    { xi_st32(pnx_sp0 + (-24), (uint32_t)(0x103b379cu)); sq_debug_printf(0x103bb404u, (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx, out_edx); }
    E_102a43ff: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-4));
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_edi = xi_ld32(pnx_sp0 + (-12));
    return 0u;
}
