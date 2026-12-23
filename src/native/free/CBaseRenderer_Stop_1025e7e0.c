/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1025e7e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBaseRenderer_Stop_1025e7e0.h"
#include "CBaseFilter_Stop_102614e0.h"
#include "CBaseRenderer_SetRepaintStatus_1025f6d0.h"
#include "CBaseRenderer_WaitForReceiveToComplete_1025e6a0.h"

uint32_t CBaseRenderer_Stop(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fs_base, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x1cu;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x10327608u));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-12), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0))));
    t1 = xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
    t2 = arg_0x4 + 0x70u;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t2));
    t3 = arg_0x4;
    arg_0x4 = (uint32_t)(t2);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x20u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1032918cu))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(t2));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
    if (xi_ld32(XI_PTR(unsigned char *, t3) + (8)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, t3) + (8));
        ecx = t4;
        edx = t5;
        ebx = t2;
    }
    else
    {
        edx = t5;
        ebx = t2;
        edi = t3;
        if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (108))) + (24)) != 0u)
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (108))) + (24));
            xi_st32(pnx_sp0 + (-28), (uint32_t)(edi));
            pnx_esp = pnx_sp0_src - 0x18u;
            CBaseFilter_Stop(0u, XI_CAST(unsigned char *, ecx), edi, ebx, edi, edx, in_esi, in_fs_base, in_ebp, ebx, edi, in_esi, (pnx_esp - 0x8u), edi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t6 = (*out_edx);
            if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (108))) + (156)) == 0u)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (108))) + (156));
                edx = t6;
            }
            else
            {
                eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (108))) + (156));
                ecx = xi_ld32(XI_PTR(unsigned char *, edi) + (108));
                xi_st32(pnx_sp0 + (-28), (uint32_t)(eax));
                *out_eax = eax;
                *out_edx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
                t7 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
                pnx_esp = pnx_sp0_src - 0x18u;
                t8 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t7) + (24))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(eax));
                t9 = (*out_edx);
                eax = t8;
                edx = t9;
            }
            xi_st32(pnx_sp0 + (-28), (uint32_t)(1u));
            pnx_esp = pnx_sp0_src - 0x18u;
            (CBaseRenderer_SetRepaintStatus(XI_CAST(unsigned char *, edi - 0xcu), 1u, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t10 = (*out_edx);
            *out_eax = xi_ld32(XI_PTR(unsigned char *, edi) + (-12));
            t11 = xi_ld32(XI_PTR(unsigned char *, edi) + (-12));
            t12 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t11) + (128))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(edi - 0xcu));
            xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
            *out_edx = xi_ld32(XI_PTR(unsigned char *, edi) + (-12));
            t13 = xi_ld32(XI_PTR(unsigned char *, edi) + (-12));
            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t13) + (40))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(edi - 0xcu), 0u);
            t14 = (*out_edx);
            *out_eax = xi_ld32(XI_PTR(unsigned char *, edi) + (-12));
            t15 = xi_ld32(XI_PTR(unsigned char *, edi) + (-12));
            t16 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t15) + (100))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(edi - 0xcu));
            *out_edx = xi_ld32(XI_PTR(unsigned char *, edi) + (-12));
            t17 = xi_ld32(XI_PTR(unsigned char *, edi) + (-12));
            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t17) + (108))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(edi - 0xcu));
            t18 = (*out_ecx);
            t19 = (*out_edx);
            t20 = xi_ld32(XI_PTR(unsigned char *, edi) + (80));
            xi_st32(pnx_sp0 + (-28), (uint32_t)(t20));
            *out_eax = t20;
            *out_edx = t19;
            t21 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103291c4u))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t18), (uint32_t)(uintptr_t)(t20));
            t22 = (*out_edx);
            t23 = (CBaseRenderer_WaitForReceiveToComplete(0u, XI_CAST(unsigned char *, edi - 0xcu), ebx, edi, t22, in_esi, ebx, edi, in_esi, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
            t24 = (*out_ecx);
            t25 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, edi) + (84), (uint32_t)(0u));
            eax = t23;
            ecx = t24;
            edx = t25;
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, edi) + (108));
            ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (108))) + (24));
            xi_st32(XI_PTR(unsigned char *, edi) + (8), (uint32_t)(0u));
        }
    }
    xi_st32(pnx_sp0 + (-28), (uint32_t)(ebx));
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x18u;
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10329188u))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(ebx));
    t26 = (*out_edx);
    t27 = xi_ld32(pnx_sp0 + (-12));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)(t27));
    *out_edx = t26;
    return 0u;
    return eax;
}
