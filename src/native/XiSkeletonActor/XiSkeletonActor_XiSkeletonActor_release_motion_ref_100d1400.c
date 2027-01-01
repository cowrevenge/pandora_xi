/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100d1400.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiSkeletonActor_XiSkeletonActor_release_motion_ref_100d1400.h"
#include "ActorHandle_Destructor_100814e0.h"
#include "ActorModelParts_ProcessResidentListEntries_100d1450.h"
#include "YmResource_fn_10071060_10071060.h"
#include "cmdf_COM_BUGDB_FAQ_100816c0.h"
#include "operator_delete_10311bf0.h"

uint32_t XiSkeletonActor_XiSkeletonActor_release_motion_ref(uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = in_esi;
    uint32_t eax;
    uint32_t edx;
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

    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi));
    *out_edx = in_edx;
    t1 = YmResource_fn_10071060(XI_CAST(struct YmResource *, (uint32_t)(pnx_sp0_src + (uint32_t)(4))), (*out_edx), (pnx_sp0_src - 0x8u), out_edx);
    t2 = (*out_edx);
    if ((uint8_t)t1 != 1u)
    {
        eax = t1;
        edx = t2;
    }
    else
    {
        edx = t2;
        *out_edx = edx;
        t3 = cmdf_COM_BUGDB_FAQ(XI_CAST(unsigned char *, arg2 + 4u), reg_esi, (pnx_sp0_src - 0x8u), &pnx_callee_eax, out_edx);
        t4 = (*out_edx);
        if (t3 == 0u)
        {
            eax = t3;
            edx = t4;
        }
        else
        {
            eax = t3;
            xi_st32(pnx_sp0 + (-8), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg2))));
            xi_st32(pnx_sp0 + (-12), (uint32_t)(arg1));
            *out_eax = eax;
            *out_edx = arg1;
            t5 = ActorModelParts_ProcessResidentListEntries(XI_CAST(unsigned char *, eax), arg1, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, (pnx_sp0_src - 0x10u), xi_ld32(XI_PTR(unsigned char *, arg2)), &pnx_callee_eax, out_edx);
            t6 = (*out_edx);
            eax = t5;
            edx = t6;
        }
    }
    if (arg2 != 0u)
    {
        *out_eax = eax;
        *out_edx = edx;
        t7 = ActorHandle_Destructor(XI_CAST(uint32_t *, arg2 + 4u));
        t8 = (*out_ecx);
        t9 = (*out_edx);
        xi_st32(pnx_sp0 + (-8), (uint32_t)(arg2));
        *out_edx = t9;
        t10 = operator_delete(arg2, (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx);
        t11 = (*out_edx);
        eax = t10;
        edx = t11;
    }
    *out_edx = edx;
    return eax;
}
