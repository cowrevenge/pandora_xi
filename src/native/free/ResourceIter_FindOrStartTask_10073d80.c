/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10073d80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ResourceIter_FindOrStartTask_10073d80.h"
#include "CMoTask_Constructor_10074740.h"
#include "Mem_AllocFromArea_10028fd0.h"
#include "ResourceLoadTask_Start_10072c30.h"
#include "YmSchedulerTask_YmSchedulerTask_call_CMoTaskMng_InsertAfterCursor_on_static_object_10074a00.h"
#include "YmTask_fn_100748f0_100748f0.h"
#include "YmTask_fn_10074f30_10074f30.h"

void ResourceIter_FindOrStartTask(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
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
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    if ((XI_GLOBAL(uint32_t, 0x1047d124u)) == 0u)
    {
        eax = 0u;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x1047d124u));
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    }
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_edi));
    if (eax == 0u) goto L_10073dbe;
L_10073d98: ;
    if ((xi_ld32(XI_PTR(unsigned char *, eax) + (36)) & 0x7fu) == 2u) goto L_10073da8;
    ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (36)) & 0x7fu;
    if (ecx != 1u) goto L_10073dad;
L_10073da8: ;
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (52)) == arg2) goto L_10073e1a;
L_10073dad: ;
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (44)) == 0u)
    {
        eax = 0u;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (44));
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    }
    if (eax != 0u) goto L_10073d98;
L_10073dbe: ;
    if ((uint8_t)arg3 == 0u)
    {
        esi = in_esi;
    }
    else
    {
        xi_st32(pnx_sp0 + (-8), (uint32_t)(0x4d727400u));
        xi_st32(pnx_sp0 + (-12), (uint32_t)(arg2));
        *out_edx = in_edx;
        t2 = (XI_GLOBAL(uint32_t, 0x1047d140u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x18u);
        t3 = YmTask_fn_10074f30(XI_CAST(struct YmTask *, t2), arg2, 0x4d727400u, edx, (uint32_t *)(uintptr_t)(out_edx));
        t4 = (*out_ecx);
        t5 = (*out_edx);
        if (t3 != 0u)
        {
            esi = in_esi;
        }
        else
        {
            eax = t3;
            ecx = t4;
            edx = t5;
            xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
            xi_st32(pnx_sp0 + (-12), (uint32_t)(eax));
            xi_st32(pnx_sp0 + (-16), (uint32_t)(4u));
            xi_st32(pnx_sp0 + (-20), (uint32_t)(0x49u));
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x4u;
            t6 = Mem_AllocFromArea(XI_CAST(unsigned char *, (*out_ecx)), 0x49u, 4u, 0u, in_edi, esi, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t7 = (*out_edx);
            pnx_esp = pnx_sp0_src - 0xcu;
            t8 = (YmTask_fn_100748f0(XI_CAST(struct YmTask *, t6), t7, (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t9 = (*out_edx);
            XI_GLOBAL(uint8_t, 0x1047d13cu) = (uint8_t)(1u);
;
            if (t6 == 0u)
            {
                eax = t8;
                edx = t9;
                esi = 0u;
            }
            else
            {
                eax = t8;
                edx = t9;
                esi = t6;
                pnx_esp = pnx_sp0_src - 0x8u;
                t10 = CMoTask_Constructor(XI_CAST(unsigned char *, esi), eax, edx, (pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
                t11 = (*out_edx);
                xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x1032c908u));
                xi_st32(XI_PTR(unsigned char *, esi) + (56), (uint32_t)(0u));
                xi_st32(XI_PTR(unsigned char *, esi) + (69), (uint32_t)(0u));
                eax = t10;
                edx = t11;
            }
            *out_eax = eax;
            pnx_esp = pnx_sp0_src - 0x8u;
            t12 = (YmSchedulerTask_YmSchedulerTask_call_CMoTaskMng_InsertAfterCursor_on_static_object(esi, eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            xi_st32(pnx_sp0 + (-12), (uint32_t)(arg2));
            xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(12))));
            (ResourceLoadTask_Start(XI_CAST(unsigned char *, esi), (uint32_t)(pnx_sp0_src + (uint32_t)(12)), arg2, edx, esi, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
            esi = xi_ld32(pnx_sp0 + (-8));
        }
    }
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(0u));
    *out_esi = esi;
    return;
L_10073e1a: ;
    t1 = xi_ld32(XI_PTR(unsigned char *, eax) + (20));
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t1));
    return;
}
