/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100d64d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiSkeletonActor_EnterWater_100d64d0.h"
#include "CMoGeneratorClone_CreateInstance_100536c0.h"
#include "YmGenerater_create_elem_task_100531d0.h"
#include "YmResourceFile_FindResourceUnder_100724c0.h"
#include "YmResource_AddRef_10071e90.h"

void XiSkeletonActor_EnterWater(unsigned char *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[96];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 56;
uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi));
    if (xi_ld8(self + (2536)) == 0u)
    {
        *out_eax = xi_ld32(self + (0));
        *out_edx = in_edx;
        t1 = xi_ld32(self + (0));
        xi_st32(pnx_sp0 + (-28), xi_ld32(pnx_sp0 + (-12)));
    t2 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (484))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
        t3 = (*out_edx);
        if ((uint8_t)t2 != 0u)
        {
            edx = t3;
            t4 = xi_ld32(self + (2048));
            xi_st8(self + (2536), (uint8_t)(1u));
            if (t4 != 0u)
            {
                eax = t4;
                xi_st32(pnx_sp0 + (-16), (uint32_t)(0x30303969u));
                xi_st32(pnx_sp0 + (-20), (uint32_t)(5u));
                xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
                *out_edx = edx;
                xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
                (YmResourceFile_FindResourceUnder(xi_ld32(XI_PTR(unsigned char *, eax) + (0)), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))), 5u, 0x30303969u), 0u);
                t5 = (*out_edx);
                if (xi_ld32(pnx_sp0 + (-4)) != 0u)
                {
                    eax = xi_ld32(pnx_sp0 + (-4));
                    edx = t5;
                    xi_st32(pnx_sp0 + (-16), (uint32_t)(1u));
                    xi_st32(pnx_sp0 + (-20), (uint32_t)(uintptr_t)(self));
                    xi_st32(pnx_sp0 + (-24), (uint32_t)(uintptr_t)(self));
                    *out_eax = eax;
                    *out_edx = edx;
                    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t6 = (uint32_t)(uintptr_t)(CMoGeneratorClone_CreateInstance(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))), (uint32_t)(uintptr_t)(self), (uint32_t)(uintptr_t)(self), 1u, eax, in_ebp, in_ebx, edi, edx, in_esi, in_fswx, in_ebp, edi, edx, in_esi, 1u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
                    t7 = (*out_edx);
                    if (t6 != 0u)
                    {
                        eax = t6;
                        edx = t7;
                        edi = t6;
                        xi_st32(XI_PTR(unsigned char *, edi) + (100), (uint32_t)(uintptr_t)(self));
                        *out_edx = edx;
                        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
                        t8 = (YmResource_AddRef(edi, eax, edi, (*out_edx), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
                        t9 = (*out_edx);
                        xi_st32(XI_PTR(unsigned char *, edi) + (204), (uint32_t)(0u));
                        (YmGenerater_create_elem_task(0u, XI_CAST(unsigned char *, edi), in_df, eax, in_ebp, in_ebx, edi, edi, edx, in_esi, in_fswx, eax, edi, edx, in_esi, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
                        t10 = xi_ld32(XI_PTR(unsigned char *, edi) + (20));
                        xi_st32(self + (2056), (uint32_t)(t10));
                    }
                }
            }
        }
    }
    return;
}
