/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10073cd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmResourceFile_ReferenceRead_ileFiP14YmResourceFilePF_10073cd0.h"
#include "CMoTask_Constructor_10074740.h"
#include "Mem_AllocFromArea_10028fd0.h"
#include "ResourceLoadTask_Start_10072c30.h"
#include "YmResourceFile_YmResourceFile_AddTexture_10073ba0.h"
#include "YmSchedulerTask_YmSchedulerTask_call_CMoTaskMng_InsertAfterCursor_on_static_object_10074a00.h"
#include "YmTask_fn_100748f0_100748f0.h"
#include "YmTask_fn_10074f30_10074f30.h"

void YmResourceFile_ReferenceRead_ileFiP14YmResourceFilePF(uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x14u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-12), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(12))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(12));
    *out_edx = arg2;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x18u);
    t1 = (YmResourceFile_YmResourceFile_AddTexture(0u, (uint32_t)(pnx_sp0_src + (uint32_t)(12)), arg2, arg3, eax, ecx), 0u);
    t2 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, t1) + (0)) != 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, t1) + (0));
        goto L_10073d68;
    }
    eax = t1;
    edx = t2;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x4d727400u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(arg4));
    *out_eax = eax;
    *out_edx = edx;
    t3 = (XI_GLOBAL(uint32_t, 0x1047d140u));
    pnx_esp = pnx_sp0_src - 0x0u;
    t4 = YmTask_fn_10074f30(XI_CAST(struct YmTask *, t3), arg4, 0x4d727400u, edx, (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (t4 != 0u)
    {
        esi = in_esi;
    }
    else
    {
        eax = t4;
        ecx = t5;
        edx = t6;
        xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
        xi_st32(pnx_sp0 + (-12), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-16), (uint32_t)(4u));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(0x49u));
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x4u;
        t7 = Mem_AllocFromArea(XI_CAST(unsigned char *, (*out_ecx)), 0x49u, 4u, 0u, 0u, esi, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t8 = (*out_edx);
        pnx_esp = pnx_sp0_src - 0xcu;
        t9 = (YmTask_fn_100748f0(XI_CAST(struct YmTask *, t7), t8, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t10 = (*out_edx);
        XI_GLOBAL(uint8_t, 0x1047d13cu) = (uint8_t)(1u);
;
        if (t7 == 0u)
        {
            eax = t9;
            edx = t10;
            esi = 0u;
        }
        else
        {
            eax = t9;
            edx = t10;
            esi = t7;
            pnx_esp = pnx_sp0_src - 0x8u;
            t11 = CMoTask_Constructor(XI_CAST(unsigned char *, esi), eax, edx, (pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
            t12 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x1032c908u));
            xi_st32(XI_PTR(unsigned char *, esi) + (56), (uint32_t)(0u));
            xi_st32(XI_PTR(unsigned char *, esi) + (69), (uint32_t)(0u));
            eax = t11;
            edx = t12;
        }
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x8u;
        t13 = (YmSchedulerTask_YmSchedulerTask_call_CMoTaskMng_InsertAfterCursor_on_static_object(esi, eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t14 = (*out_edx);
        xi_st32(pnx_sp0 + (-12), (uint32_t)(arg4));
        xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(12))));
        (ResourceLoadTask_Start(XI_CAST(unsigned char *, esi), (uint32_t)(pnx_sp0_src + (uint32_t)(12)), arg4, edx, esi, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        esi = xi_ld32(pnx_sp0 + (-8));
    }
    t15 = xi_ld32(pnx_sp0 + (-4));
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(0u));
    *out_ebx = t15;
    *out_esi = esi;
    return;
L_10073d68: ;
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(ecx));
    return;
}
