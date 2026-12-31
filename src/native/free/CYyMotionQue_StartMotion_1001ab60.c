/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1001ab60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CYyMotionQue_StartMotion_1001ab60.h"
#include "MotionQueue_ApplyPolicy_10019a50.h"
#include "YmResourceFile_fn_10072fb0_10072fb0.h"
#include "YmResource_fn_10071060_10071060.h"

uint32_t CYyMotionQue_StartMotion(unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_sf, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = 0u;
    uint32_t edx = in_edx;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = xi_ld32(self + (16));
    if (arg4 != 0u)
    {
        loc_4 = t1;
    }
    else
    {
        loc_4 = t1;
        if ((int32_t)arg1 >= 5)
        {
            loc_4 = 0x3f800000u;
        }
    }
    if (xi_ld32(self + (52)) == 0u)
    {
        eax = xi_ld32(self + (52));
        edx = in_edx;
    }
    else
    {
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = (uint32_t)(uintptr_t)(YmResource_fn_10071060((struct YmResource *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x34u), edx, (pnx_sp0_src - 0x14u), (uint32_t *)(uintptr_t)(out_edx)));
        t3 = (*out_edx);
        if ((uint8_t)t2 == 0u)
        {
            eax = t2;
            edx = t3;
        }
        else
        {
            t4 = xi_ld32(self + (36));
            t5 = xi_ld32(self + (52));
            *out_edx = loc_4;
            pnx_esp = pnx_sp0_src - 0x10u;
            t6 = (YmResourceFile_fn_10072fb0(t5, &pnx_callee_eax), pnx_callee_eax);
            t7 = (*out_edx);
            pnx_esp = pnx_sp0_src - 0x20u;
            t8 = MotionQueue_ApplyPolicy(0u, XI_CAST(unsigned char *, t6), arg3, arg1, t4, loc_4, t6, in_ebp, in_ebx, in_edi, t7, in_esi, in_sf, in_ebp, in_ebx, in_edi, in_esi, (pnx_sp0_src - 0x24u), loc_4, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t9 = (*out_edx);
            eax = t8;
            edx = t9;
        }
    }
    *out_edx = edx;
    return (uint32_t)(eax);
}
