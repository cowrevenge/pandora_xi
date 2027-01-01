/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1025e8d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBaseRenderer_Pause_1025e8d0.h"
#include "CBaseFilter_Pause_10261590.h"
#include "CBaseRenderer_ResetEndOfStreamTimer_1025f590.h"
#include "CBaseRenderer_SetRepaintStatus_1025f6d0.h"

uint32_t CBaseRenderer_Pause(uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fs_base, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_20;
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
    uint32_t t33;
    uint32_t t34;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    xi_st32(pnx_sp0 + (-4), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x10327628u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, in_fs_base))));
    t1 = xi_ld32(XI_PTR(unsigned char *, in_fs_base));
    xi_st32(XI_PTR(unsigned char *, in_fs_base), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_edi));
    t2 = arg_0x4 + 0x70u;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t2));
    t3 = arg_0x4;
    arg_0x4 = t2;
    *out_edx = in_edx;
    pnx_gcall_at((pnx_sp0_src - 0x1cu), (XI_GLOBAL(uint32_t, 0x1032918cu)), 0x10u, 0u, 0u, 0u, 1u, t2);
    t4 = (*out_edx);
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
    if (xi_ld32(XI_PTR(unsigned char *, t3 + 8u)) != 1u)
    {
        edx = t4;
        ebx = t2;
        ebp = xi_ld32(XI_PTR(unsigned char *, t3 + 8u));
        edi = t3;
        goto L_1025e917;
    }
    edx = t4;
    ebx = t2;
    ebp = xi_ld32(XI_PTR(unsigned char *, t3 + 8u));
    edi = t3;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(ebp));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, edi - 0xcu));
    *out_edx = edx;
    t5 = xi_ld32(XI_PTR(unsigned char *, edi - 0xcu));
    t6 = pnx_gcall_at((pnx_sp0_src - 0x1cu), xi_ld32(XI_PTR(unsigned char *, t5 + 0x30u)), 0x12u, 0u, edi - 0xcu, 0u, 1u, ebp);
    t7 = (*out_ecx);
    t8 = (*out_edx);
    eax = t6;
    ecx = t7;
    edx = t8;
L_1025e994: ;
    esi = eax;
L_1025e996: ;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(ebx));
    *out_edx = edx;
    pnx_gcall_at((pnx_sp0_src - 0x1cu), (XI_GLOBAL(uint32_t, 0x10329188u)), 0x10u, 0u, 0u, 0u, 1u, ebx);
    t30 = (*out_edx);
    t31 = xi_ld32(pnx_sp0 + (-12));
    t32 = xi_ld32(pnx_sp0 + (-20));
    t33 = xi_ld32(pnx_sp0 + (-24));
    t34 = xi_ld32(pnx_sp0 + (-28));
    xi_st32(XI_PTR(unsigned char *, in_fs_base), (uint32_t)(t31));
    *out_ebx = xi_ld32(pnx_sp0 + (-16));
    *out_esi = t33;
    *out_edi = t34;
    *out_ebp = t32;
    *out_edx = t30;
    return esi;
L_1025e917: ;
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi + 0x6cu)) + 0x18u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi + 0x6cu)) + 0x18u));
        ecx = xi_ld32(XI_PTR(unsigned char *, edi + 0x6cu));
        goto L_1025e932;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi + 0x6cu)) + 0x18u));
    t9 = xi_ld32(XI_PTR(unsigned char *, edi - 0xcu));
    xi_st32(XI_PTR(unsigned char *, edi + 8u), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(1u));
    ecx = edi - 0xcu;
    edx = t9;
    loc_10 = in_ebx;
    loc_14 = in_ebp;
    loc_18 = in_esi;
    loc_1c = in_edi;
    loc_20 = 1u;
L_1025e991: ;
    *out_eax = eax;
    *out_edx = edx;
    t27 = pnx_gcall_at((pnx_sp0_src - 0x1cu), xi_ld32(XI_PTR(unsigned char *, edx + 0x30u)), 0x12u, 0u, ecx, 0u, 1u, loc_20);
    t28 = (*out_ecx);
    t29 = (*out_edx);
    eax = t27;
    ecx = t28;
    edx = t29;
    goto L_1025e994;
L_1025e932: ;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(edi));
    *out_eax = eax;
    { pnx_callee_eax = (*out_eax); t10 = CBaseFilter_Pause(0u, XI_CAST(unsigned char *, ecx), edi, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), in_fs_base, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x24u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t11 = (*out_ecx);
    t12 = (*out_edx);
    if ((int32_t)t10 < 0)
    {
        eax = t10;
        ecx = t11;
        edx = t12;
        esi = t10;
        goto L_1025e996;
    }
    eax = t10;
    edx = t12;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(1u));
    CBaseRenderer_SetRepaintStatus(XI_CAST(unsigned char *, edi - 0xcu), 1u, edx, (pnx_sp0_src - 0x24u), out_ecx, out_edx);
    t13 = (*out_edx);
    *out_eax = xi_ld32(XI_PTR(unsigned char *, edi - 0xcu));
    t14 = xi_ld32(XI_PTR(unsigned char *, edi - 0xcu));
    t15 = pnx_gcall_at((pnx_sp0_src - 0x1cu), xi_ld32(XI_PTR(unsigned char *, t14 + 0x80u)), 0x12u, 0u, edi - 0xcu, 0u, 0u);
    xi_st32(pnx_sp0 + (-32), (uint32_t)(1u));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, edi - 0xcu));
    t16 = xi_ld32(XI_PTR(unsigned char *, edi - 0xcu));
    pnx_gcall_at((pnx_sp0_src - 0x1cu), xi_ld32(XI_PTR(unsigned char *, t16 + 0x28u)), 0x12u, 0u, edi - 0xcu, 0u, 1u, 1u);
    t17 = (*out_edx);
    *out_eax = xi_ld32(XI_PTR(unsigned char *, edi - 0xcu));
    *out_edx = t17;
    t18 = xi_ld32(XI_PTR(unsigned char *, edi - 0xcu));
    t19 = pnx_gcall_at((pnx_sp0_src - 0x1cu), xi_ld32(XI_PTR(unsigned char *, t18 + 0x6cu)), 0x12u, 0u, edi - 0xcu, 0u, 0u);
    t20 = (*out_edx);
    CBaseRenderer_ResetEndOfStreamTimer(0u, XI_CAST(unsigned char *, edi - 0xcu), (*out_eax), (*out_esi), (pnx_sp0_src - 0x20u), out_ecx, &pnx_callee_esi);
    t21 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi + 0x6cu)) + 0x9cu)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi + 0x6cu)) + 0x9cu));
        edx = t21;
        esi = edi - 0xcu;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi + 0x6cu)) + 0x9cu));
        ecx = xi_ld32(XI_PTR(unsigned char *, edi + 0x6cu));
        esi = edi - 0xcu;
        xi_st32(pnx_sp0 + (-32), (uint32_t)(eax));
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, eax));
        t22 = xi_ld32(XI_PTR(unsigned char *, eax));
        t23 = pnx_gcall_at((pnx_sp0_src - 0x1cu), xi_ld32(XI_PTR(unsigned char *, t22 + 0x14u)), 0x12u, 0u, ecx, 0u, 1u, eax);
        t24 = (*out_edx);
        eax = t23;
        edx = t24;
    }
    if (ebp == 0u)
    {
        t25 = xi_ld32(XI_PTR(unsigned char *, esi));
        xi_st32(XI_PTR(unsigned char *, edi + 0x54u), (uint32_t)(ebp));
        *out_eax = t25;
        t26 = pnx_gcall_at((pnx_sp0_src - 0x1cu), xi_ld32(XI_PTR(unsigned char *, t25 + 0x70u)), 0x12u, 0u, esi, 0u, 0u);
        eax = t26;
    }
    xi_st32(pnx_sp0 + (-32), (uint32_t)(ebp));
    ecx = esi;
    edx = xi_ld32(XI_PTR(unsigned char *, esi));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
    loc_14 = xi_ld32(pnx_sp0 + (-20));
    loc_18 = xi_ld32(pnx_sp0 + (-24));
    loc_1c = xi_ld32(pnx_sp0 + (-28));
    loc_20 = ebp;
    goto L_1025e991;
    return 0u;
}
