/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1001ab60 */
#define XI_TYPED
#include "CYyMotionQue_StartMotion_1001ab60.h"
#include "MotionQueue_ApplyPolicy_10019a50.h"
#include "YmResourceFile_fn_10072fb0_10072fb0.h"
#include "YmResource_fn_10071060_10071060.h"

uintptr_t CYyMotionQue_StartMotion(uintptr_t self, uint32_t arg4, uintptr_t arg1, struct o_10019a50_2 *arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_sf, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uint32_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t loc_4;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    struct o_10004ed0_0 *t5;
    struct o_1001ab60_v18 *t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    t1 = ((struct o_1001ab60_0 *)self)->f_10;
    if (arg4 != 0u)
    {
        loc_4 = t1;
    }
    else
    {
        loc_4 = t1;
        if (((int32_t)arg1) >= 5)
        {
            loc_4 = 0x3f800000u;
        }
    }
    if (((struct o_1001ab60_0 *)self)->f_34 == 0)
    {
        eax = (uintptr_t)((struct o_1001ab60_0 *)self)->f_34;
        edx = in_edx;
    }
    else
    {
        *out_edx = in_edx;
        t2 = YmResource_fn_10071060((struct o_10071060_0 *)(self + 0x34u), (*out_edx), out_edx);
        t3 = (*out_edx);
        if (((uint8_t)t2) == 0u)
        {
            eax = t2;
            edx = t3;
        }
        else
        {
            t4 = ((struct o_1001ab60_0 *)self)->f_24;
            t5 = ((struct o_1001ab60_0 *)self)->f_34;
            *out_edx = loc_4;
            {
                pnx_callee_eax = reg_eax;
                t6 = (YmResourceFile_fn_10072fb0((struct o_100013c0_t3 *)t5, &pnx_callee_eax), ((struct o_1001ab60_v18 *)pnx_callee_eax));
            }
            t7 = (*out_edx);
            t8 = (XI_AT(-36) MotionQueue_ApplyPolicy(0u, (struct o_10019a50_1 *)t6, arg3, arg1, t4, loc_4, (uintptr_t)t6, reg_ebp, reg_ebx, reg_edi, t7, reg_esi, in_sf, reg_ebp, (struct o_10019a50_1 *)reg_ebx, reg_edi, reg_esi, xi_as_f32((uint32_t)loc_4), &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            t9 = (*out_edx);
            eax = t8;
            edx = t9;
        }
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYyMotionQue_StartMotion(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a10) CYyMotionQue_StartMotion((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (struct o_10019a50_2 *)(uintptr_t)(a3), (a4), (a5), (a6), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a11))))
