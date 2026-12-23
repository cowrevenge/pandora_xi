/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1025e8d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBaseRenderer_Pause_1025e8d0.h"
#include "CBaseFilter_Pause_10261590.h"
#include "CBaseRenderer_ResetEndOfStreamTimer_1025f590.h"
#include "CBaseRenderer_SetRepaintStatus_1025f6d0.h"

uint32_t CBaseRenderer_Pause(uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fs_base, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x20u;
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
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x10327628u));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-12), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0))));
    t1 = xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_edi));
    t2 = arg_0x4 + 0x70u;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t2));
    t3 = arg_0x4;
    arg_0x4 = (uint32_t)(t2);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x24u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x1032918cu)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t2));   /* kernel32.dll!EnterCriticalSection */
    t4 = (*out_edx);
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
    if (xi_ld32(XI_PTR(unsigned char *, t3) + (8)) != 1u)
    {
        edx = t4;
        ebx = t2;
        ebp = xi_ld32(XI_PTR(unsigned char *, t3) + (8));
        edi = t3;
        goto L_1025e917;
    }
    edx = t4;
    ebx = t2;
    ebp = xi_ld32(XI_PTR(unsigned char *, t3) + (8));
    edi = t3;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(ebp));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, edi) + (-12));
    *out_edx = edx;
    t5 = xi_ld32(XI_PTR(unsigned char *, edi) + (-12));
    pnx_esp = pnx_sp0_src - 0x1cu;
    t6 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t5) + (48))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(edi - 0xcu), (uint32_t)(uintptr_t)(ebp));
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
    pnx_esp = pnx_sp0_src - 0x1cu;
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329188u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ebx));   /* kernel32.dll!LeaveCriticalSection */
    t30 = (*out_edx);
    t31 = xi_ld32(pnx_sp0 + (-12));
    t32 = xi_ld32(pnx_sp0 + (-20));
    t33 = xi_ld32(pnx_sp0 + (-24));
    t34 = xi_ld32(pnx_sp0 + (-28));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)(t31));
    *out_ebx = xi_ld32(pnx_sp0 + (-16));
    *out_esi = t33;
    *out_edi = t34;
    *out_ebp = t32;
    *out_edx = t30;
    return esi;
L_1025e917: ;
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (108))) + (24)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (108))) + (24));
        ecx = xi_ld32(XI_PTR(unsigned char *, edi) + (108));
        goto L_1025e932;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (108))) + (24));
    t9 = xi_ld32(XI_PTR(unsigned char *, edi) + (-12));
    xi_st32(XI_PTR(unsigned char *, edi) + (8), (uint32_t)(1u));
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
    pnx_esp = pnx_sp0_src - 0x1cu;
    t27 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, edx) + (48))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(loc_20));
    t28 = (*out_ecx);
    t29 = (*out_edx);
    eax = t27;
    ecx = t28;
    edx = t29;
    goto L_1025e994;
L_1025e932: ;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(edi));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x1cu;
    t10 = CBaseFilter_Pause(0u, XI_CAST(unsigned char *, ecx), edi, ebp, ebx, edi, edx, esi, in_fs_base, ebp, ebx, edi, esi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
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
    pnx_esp = pnx_sp0_src - 0x1cu;
    (CBaseRenderer_SetRepaintStatus(XI_CAST(unsigned char *, edi - 0xcu), 1u, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t13 = (*out_edx);
    *out_eax = xi_ld32(XI_PTR(unsigned char *, edi) + (-12));
    t14 = xi_ld32(XI_PTR(unsigned char *, edi) + (-12));
    t15 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t14) + (128))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(edi - 0xcu));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(1u));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, edi) + (-12));
    t16 = xi_ld32(XI_PTR(unsigned char *, edi) + (-12));
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t16) + (40))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(edi - 0xcu), 1u);
    t17 = (*out_edx);
    *out_eax = xi_ld32(XI_PTR(unsigned char *, edi) + (-12));
    *out_edx = t17;
    t18 = xi_ld32(XI_PTR(unsigned char *, edi) + (-12));
    t19 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t18) + (108))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(edi - 0xcu));
    t20 = (*out_edx);
    (CBaseRenderer_ResetEndOfStreamTimer(0u, XI_CAST(unsigned char *, edi - 0xcu), eax, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_esi), 0u);
    t21 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (108))) + (156)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (108))) + (156));
        edx = t21;
        esi = edi - 0xcu;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (108))) + (156));
        ecx = xi_ld32(XI_PTR(unsigned char *, edi) + (108));
        esi = edi - 0xcu;
        xi_st32(pnx_sp0 + (-32), (uint32_t)(eax));
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        t22 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        pnx_esp = pnx_sp0_src - 0x1cu;
        t23 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t22) + (20))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(eax));
        t24 = (*out_edx);
        eax = t23;
        edx = t24;
    }
    if (ebp == 0u)
    {
        t25 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        xi_st32(XI_PTR(unsigned char *, edi) + (84), (uint32_t)(ebp));
        *out_eax = t25;
        pnx_esp = pnx_sp0_src - 0x1cu;
        t26 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t25) + (112))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi));
        eax = t26;
    }
    xi_st32(pnx_sp0 + (-32), (uint32_t)(ebp));
    ecx = esi;
    edx = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
    loc_14 = xi_ld32(pnx_sp0 + (-20));
    loc_18 = xi_ld32(pnx_sp0 + (-24));
    loc_1c = xi_ld32(pnx_sp0 + (-28));
    loc_20 = ebp;
    goto L_1025e991;
    return eax;
}
