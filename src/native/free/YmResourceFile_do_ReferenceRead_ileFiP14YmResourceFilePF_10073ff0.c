/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10073ff0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmResourceFile_do_ReferenceRead_ileFiP14YmResourceFilePF_10073ff0.h"
#include "CMoTask_Constructor_10074740.h"
#include "Mem_AllocFromArea_10028fd0.h"
#include "ResourceLoadTask_Start_10072c30.h"
#include "YmResourceFile_ReferenceRead_ileFiP14YmResourceFilePF_10073cd0.h"
#include "YmResourceFile_SubTexture_10073e50.h"
#include "YmSchedulerTask_YmSchedulerTask_call_CMoTaskMng_InsertAfterCursor_on_static_object_10074a00.h"
#include "YmTask_fn_100748f0_100748f0.h"
#include "YmTask_fn_10074f30_10074f30.h"

uint32_t YmResourceFile_do_ReferenceRead_ileFiP14YmResourceFilePF(uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x14u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi = in_esi;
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
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi));
    if (arg4 != 0xffffffffu) goto L_10074019;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(arg5));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(arg1));
    *out_edx = arg3;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x18u);
    (YmResourceFile_ReferenceRead_ileFiP14YmResourceFilePF(arg1, arg2, arg3, arg5, 0u, esi, (pnx_esp - 0x14u), &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax);
    t1 = (*out_edx);
    *out_edx = t1;
    return arg1;
L_10074019: ;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(12))));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(12));
    pnx_esp = pnx_sp0_src - 0x4u;
    t2 = YmResourceFile_SubTexture((uint32_t)(pnx_sp0_src + (uint32_t)(12)), arg2, arg3, arg4, (pnx_esp - 0x14u));
    t3 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, t2) + (0)) != 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, t2) + (0));
        edx = t3;
        goto L_100740ad;
    }
    edx = t3;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x4d727400u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(arg5));
    *out_edx = edx;
    t4 = (XI_GLOBAL(uint32_t, 0x1047d140u));
    pnx_esp = pnx_sp0_src - 0x4u;
    t5 = YmTask_fn_10074f30(XI_CAST(struct YmTask *, t4), arg5, 0x4d727400u, edx, (uint32_t *)(uintptr_t)(out_edx));
    t6 = (*out_ecx);
    t7 = (*out_edx);
    if (t5 != 0u)
    {
        edx = t7;
    }
    else
    {
        eax = t5;
        ecx = t6;
        edx = t7;
        xi_st32(pnx_sp0 + (-12), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-16), (uint32_t)(4u));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(0x49u));
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x8u;
        t8 = Mem_AllocFromArea(XI_CAST(unsigned char *, (*out_ecx)), 0x49u, 4u, 0u, 0u, esi, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t9 = (*out_edx);
        pnx_esp = pnx_sp0_src - 0xcu;
        t10 = (YmTask_fn_100748f0(XI_CAST(struct YmTask *, t8), t9, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t11 = (*out_edx);
        XI_GLOBAL(uint8_t, 0x1047d13cu) = (uint8_t)(1u);
;
        if (t8 == 0u)
        {
            eax = t10;
            edx = t11;
            esi = 0u;
        }
        else
        {
            eax = t10;
            edx = t11;
            esi = t8;
            pnx_esp = pnx_sp0_src - 0x8u;
            t12 = CMoTask_Constructor(XI_CAST(unsigned char *, esi), eax, edx, (pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
            t13 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x1032c908u));
            xi_st32(XI_PTR(unsigned char *, esi) + (56), (uint32_t)(0u));
            xi_st32(XI_PTR(unsigned char *, esi) + (69), (uint32_t)(0u));
            eax = t12;
            edx = t13;
        }
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x8u;
        (YmSchedulerTask_YmSchedulerTask_call_CMoTaskMng_InsertAfterCursor_on_static_object(esi, eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t14 = (*out_edx);
        xi_st32(pnx_sp0 + (-12), (uint32_t)(arg5));
        xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(12))));
        *out_edx = t14;
        (ResourceLoadTask_Start(XI_CAST(unsigned char *, esi), (uint32_t)(pnx_sp0_src + (uint32_t)(12)), arg5, edx, esi, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
        t15 = (*out_edx);
        edx = t15;
    }
    t16 = xi_ld32(pnx_sp0 + (-8));
    t17 = xi_ld32(pnx_sp0 + (-4));
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(0u));
    *out_ebx = t16;
    *out_esi = t17;
    *out_edx = edx;
    return arg1;
L_100740ad: ;
    t18 = xi_ld32(pnx_sp0 + (-4));
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(ecx));
    *out_esi = t18;
    *out_edx = edx;
    return arg1;
    return eax;
}
