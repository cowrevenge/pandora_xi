/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018c620.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CXiSchStatus_Destructor_1018c620.h"
#include "Mem_FreeBlockMergeNeighbours_10028aa0.h"
#include "CXiSchStatus_GetCaster_1018c940.h"
#include "CXiSchStatus_PutMessage_1018c810.h"
#include "CXiSchStatus_fn_1018ca20_1018ca20.h"
#include "CXiSchStatus_free_buffer_1018d100.h"
#include "XiActor_SubLockStatus_10083310.h"

uint32_t CXiSchStatus_Destructor(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t eax;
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
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 2u)) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 2u));
        edx = in_edx;
    }
    else
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 2u));
        if ((eax & 2u) == 0u)
        {
            edx = in_edx;
        }
        else
        {
            *out_edx = in_edx;
            t1 = CXiSchStatus_fn_1018ca20(XI_CAST(struct CXiSchStatus *, (uint32_t)(uintptr_t)(self)), reg_esi, (pnx_sp0_src - 0xcu), out_edx);
            t2 = (*out_edx);
            if (t1 == 0u)
            {
                edx = t2;
            }
            else
            {
                edx = t2;
                *out_edx = edx;
                t3 = CXiSchStatus_fn_1018ca20(XI_CAST(struct CXiSchStatus *, (uint32_t)(uintptr_t)(self)), reg_esi, (pnx_sp0_src - 0xcu), out_edx);
                t4 = (*out_edx);
                *out_edx = t4;
                XiActor_SubLockStatus(XI_CAST(uint32_t *, t3), t3, out_ecx, out_edx);
                t5 = (*out_edx);
                edx = t5;
            }
            *out_edx = edx;
            t6 = CXiSchStatus_GetCaster(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (*out_eax), (uint32_t)(uintptr_t)(self), (*out_edx), out_edx);
            t7 = (*out_edx);
            if (t6 == 0u)
            {
                edx = t7;
            }
            else
            {
                edx = t7;
                *out_edx = edx;
                t8 = CXiSchStatus_GetCaster(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (*out_eax), (uint32_t)(uintptr_t)(self), (*out_edx), out_edx);
                t9 = (*out_edx);
                *out_edx = t9;
                XiActor_SubLockStatus(XI_CAST(uint32_t *, t8), t8, out_ecx, out_edx);
                t10 = (*out_edx);
                edx = t10;
            }
        }
        edi = 0x40u;
L_1018c664: ;
        *out_edx = edx;
        t11 = CXiSchStatus_PutMessage(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (*out_eax), (*out_edx), (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_edx);
        t12 = (*out_edx);
        if (edi != 1u)
        {
            edx = t12;
            edi = edi - 1u;
            goto L_1018c664;
        }
        eax = t11;
        edx = t12;
        if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu)) != 0u)
        {
            edi = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu));
            *out_eax = eax;
            *out_edx = edx;
            { pnx_callee_esi = reg_esi; t13 = CXiSchStatus_free_buffer(edi, (*out_eax), (pnx_sp0_src - 0xcu), out_ecx, out_edx, &pnx_callee_esi); }
            t14 = (*out_ecx);
            t15 = (*out_edx);
            *out_edx = t15;
            t16 = Mem_FreeBlockMergeNeighbours((*out_edx), (pnx_sp0_src - 0x10u), edi, out_edx);
            t17 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu), (uint32_t)(0u));
            eax = t16;
            edx = t17;
        }
    }
    *out_edx = edx;
    return eax;
}
