/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100d67b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiSkeletonActor_XiSkeletonActor_empty_vslot190_100d67b0.h"
#include "CXiSchStatus_Destructor_1018c620.h"
#include "Scheduler_Execute_10056c70.h"
#include "XiSkeletonActor_FindModResList_100d6850.h"
#include "YmResourceFile_fn_10072fb0_10072fb0.h"
#include "operator_delete_10311bf0.h"

uint32_t XiSkeletonActor_XiSkeletonActor_empty_vslot190(struct XiSkeletonActor *self, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t loc_c;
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

    xi_st32(pnx_sp0 + (-4), (uint32_t)((uint32_t)(uintptr_t)(self)));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    *out_edx = in_edx;
    t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t2 = pnx_gcall_at((pnx_sp0_src - 0x10u), xi_ld32(XI_PTR(unsigned char *, t1 + 0x2a4u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 0u);
    t3 = (*out_edx);
    if ((uint8_t)t2 != 0u)
    {
        eax = t2;
        edx = t3;
        loc_4 = (uint32_t)(uintptr_t)(self);
        loc_8 = in_ebx;
        loc_c = in_esi;
        loc_10 = in_edi;
    }
    else
    {
        xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-4), (uint32_t)(arg2));
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-4));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
        t4 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
        t5 = pnx_gcall_at((pnx_sp0_src - 0x10u), xi_ld32(XI_PTR(unsigned char *, t4 + 0x3e4u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 2u, 1u, (uint32_t)(pnx_sp0_src + (uint32_t)(-4)));
        t6 = (*out_edx);
        if (t5 == 0u)
        {
            eax = t5;
            edx = t6;
            loc_4 = arg2;
            loc_8 = in_ebx;
            loc_c = in_esi;
            loc_10 = in_edi;
        }
        else
        {
            eax = t5;
            esi = t5;
            xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-24), (uint32_t)(arg2));
            xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi + 0xcu)) + 0xcu), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-28), (uint32_t)(esi));
            xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(8))));
            xi_st8(XI_PTR(unsigned char *, esi + 3u), (uint8_t)(0u));
            { pnx_callee_eax = (*out_eax); *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(8)); (XiSkeletonActor_FindModResList(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), 0u, (uint32_t)(pnx_sp0_src + (uint32_t)(8)), esi, arg2, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), in_fswx, (*out_edi), (*out_esi), (pnx_sp0_src - 0x24u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax); }
            t7 = (*out_edx);
            if (arg2 == 0u)
            {
                eax = arg2;
                edx = t7;
            }
            else
            {
                xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-28), (uint32_t)(arg2));
                xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)(self)));
                t8 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg2)) + 0x20u));
                xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x7c4u), (uint32_t)(t8));
                xi_st32(pnx_sp0 + (-36), (uint32_t)(arg2));
                *out_eax = arg2;
                *out_edx = t8;
                { pnx_callee_eax = (*out_eax); t9 = (YmResourceFile_fn_10072fb0(arg2, &pnx_callee_eax), pnx_callee_eax); }
                t10 = (*out_edx);
                *out_edx = t10;
                t11 = Scheduler_Execute(XI_CAST(unsigned char *, t9), 0u, (uint32_t)(uintptr_t)(self), arg2, 0u, t9, (pnx_sp0_src - 0x24u), &pnx_callee_eax, out_edx);
                t12 = (*out_edx);
                eax = t11;
                edx = t12;
            }
            *out_edx = edx;
            t13 = CXiSchStatus_Destructor(XI_CAST(unsigned char *, esi), eax, (*out_edx), (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx);
            t14 = (*out_ecx);
            t15 = (*out_edx);
            xi_st32(pnx_sp0 + (-20), (uint32_t)(esi));
            t16 = operator_delete(esi, (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx);
            t17 = (*out_edx);
            eax = t16;
            edx = t17;
            loc_4 = xi_ld32(pnx_sp0 + (-4));
            loc_8 = xi_ld32(pnx_sp0 + (-8));
            loc_c = xi_ld32(pnx_sp0 + (-12));
            loc_10 = xi_ld32(pnx_sp0 + (-16));
        }
    }
    *out_ebx = loc_8;
    *out_esi = loc_c;
    *out_edi = loc_10;
    *out_edx = edx;
    return eax;
}
