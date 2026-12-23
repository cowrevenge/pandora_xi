/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1025e9c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBaseRenderer_Run_1025e9c0.h"
#include "CBaseFilter_NotifyEvent_10261a00.h"
#include "CBaseFilter_Run_10261640.h"
#include "CBaseRenderer_SetRepaintStatus_1025f6d0.h"

uint32_t CBaseRenderer_Run(unsigned char *self, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fs_base, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x28u;
uint32_t eax;
    uint32_t ebp;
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
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x10327648u));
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
    *out_eax = t1;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x2cu);
    t4 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1032918cu))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(t2)));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
    if (xi_ld32(XI_PTR(unsigned char *, t3) + (8)) != 2u)
    {
        edx = t6;
        ebx = t2;
        ebp = xi_ld32(XI_PTR(unsigned char *, t3) + (8));
        esi = t3;
        if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (108))) + (24)) != 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, esi) + (108));
            t13 = xi_ld32(XI_PTR(unsigned char *, esi) + (80));
            xi_st32(pnx_sp0 + (-32), (uint32_t)(t13));
            pnx_esp = pnx_sp0_src - 0x1cu;
            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103291c4u))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t13), (uint32_t)(uintptr_t)(t13));
            t14 = (*out_ecx);
            xi_st32(pnx_sp0 + (-32), (uint32_t)(arg3));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(arg2));
            xi_st32(pnx_sp0 + (-40), (uint32_t)(esi));
            t15 = CBaseFilter_Run(0u, esi, arg2, arg3, ebx, edi, arg3, esi, in_fs_base, ebp, ebx, edi, esi, (pnx_esp - 0x10u), esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t16 = (*out_ecx);
            t17 = (*out_edx);
            if ((int32_t)t15 >= 0)
            {
                eax = t15;
                xi_st32(pnx_sp0 + (-32), (uint32_t)(1u));
                *out_eax = eax;
                *out_edx = xi_ld32(XI_PTR(unsigned char *, esi) + (-12));
                t19 = xi_ld32(XI_PTR(unsigned char *, esi) + (-12));
                pnx_esp = pnx_sp0_src - 0x1cu;
                t20 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t19) + (40))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(esi - 0xcu), 1u);
                t21 = (*out_edx);
                xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
                (CBaseRenderer_SetRepaintStatus(XI_CAST(unsigned char *, esi - 0xcu), 0u, t21, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                t22 = (*out_edx);
                if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (108))) + (156)) == 0u)
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (108))) + (156));
                    edx = t22;
                    edi = esi - 0xcu;
                }
                else
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (108))) + (156));
                    edx = t22;
                    edi = esi - 0xcu;
                    xi_st32(pnx_sp0 + (-32), (uint32_t)(eax));
                    *out_eax = eax;
                    *out_edx = edx;
                    pnx_esp = pnx_sp0_src - 0x1cu;
                    t23 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (20))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))), (uint32_t)(uintptr_t)(eax));
                    t24 = (*out_edx);
                    eax = t23;
                    edx = t24;
                }
                if (ebp == 0u)
                {
                    t25 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
                    xi_st32(XI_PTR(unsigned char *, esi) + (84), (uint32_t)(ebp));
                    *out_edx = t25;
                    pnx_esp = pnx_sp0_src - 0x1cu;
                    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t25) + (112))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(edi));
                    t26 = (*out_edx);
                    edx = t26;
                }
                *out_eax = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
                *out_edx = edx;
                t27 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
                pnx_esp = pnx_sp0_src - 0x1cu;
                t28 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t27) + (124))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(edi));
                t29 = (*out_ecx);
                t30 = (*out_edx);
                xi_st32(pnx_sp0 + (-32), (uint32_t)(ebx));
                *out_edx = t30;
                pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10329188u))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t29), (uint32_t)(uintptr_t)(ebx));
                t31 = (*out_edx);
                eax = t28;
                edx = t31;
            }
            else
            {
                eax = t15;
                ecx = t16;
                edx = t17;
                edi = t15;
                xi_st32(pnx_sp0 + (-32), (uint32_t)(ebx));
                *out_edx = edx;
                pnx_esp = pnx_sp0_src - 0x1cu;
                pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10329188u))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(ebx));
                t18 = (*out_edx);
                eax = edi;
                edx = t18;
            }
        }
        else
        {
            t8 = -(esi != 0xcu) & esi;
            xi_st32(pnx_sp0 + (-32), (uint32_t)(t8));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-40), (uint32_t)(1u));
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x1cu;
            t9 = CBaseFilter_NotifyEvent(XI_CAST(unsigned char *, esi - 0xcu), 1u, 0u, t8, (pnx_esp - 0x10u), &pnx_callee_eax);
            t10 = (*out_ecx);
            t11 = (*out_edx);
            xi_st32(pnx_sp0 + (-32), (uint32_t)(ebx));
            xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(2u));
            *out_edx = t11;
            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10329188u))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t10), (uint32_t)(uintptr_t)(ebx));
            t12 = (*out_edx);
            eax = 0u;
            edx = t12;
        }
    }
    else
    {
        eax = t4;
        ecx = t5;
        edx = t6;
        ebx = t2;
        xi_st32(pnx_sp0 + (-32), (uint32_t)(ebx));
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x1cu;
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10329188u))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(ebx));
        t7 = (*out_edx);
        eax = 0u;
        edx = t7;
    }
    t32 = xi_ld32(pnx_sp0 + (-12));
    t33 = xi_ld32(pnx_sp0 + (-20));
    t34 = xi_ld32(pnx_sp0 + (-24));
    t35 = xi_ld32(pnx_sp0 + (-28));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)(t32));
    *out_ebx = xi_ld32(pnx_sp0 + (-16));
    *out_esi = t34;
    *out_edi = t35;
    *out_ebp = t33;
    *out_edx = edx;
    return eax;
    return eax;
}
