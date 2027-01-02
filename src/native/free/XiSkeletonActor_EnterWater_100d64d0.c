/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d64d0 */
#define XI_TYPED
#include "XiSkeletonActor_EnterWater_100d64d0.h"
#include "CMoGeneratorClone_CreateInstance_100536c0.h"
#include "YmGenerater_create_elem_task_100531d0.h"
#include "YmResourceFile_FindResourceUnder_100724c0.h"
#include "YmResource_AddRef_10071e90.h"

void XiSkeletonActor_EnterWater(struct o_100d64d0_0 *self, uint32_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_100013c0_t3 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    uintptr_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    struct o_100d64d0_v42 *edi;
    uintptr_t edx;
    struct o_100d63f0_v107 *t1;
    uintptr_t t10;
    uintptr_t t2;
    uintptr_t t3;
    struct o_10005a40_v6732 *t4;
    uintptr_t t5;
    struct o_100d64d0_v42 *t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_4 = (uintptr_t)self;
    l_8.f_0 = in_esi;
    l_c.f_0 = in_edi;
    if (self->f_9e8 == 0u)
    {
        *out_eax = (uintptr_t)self->f_0;
        *out_edx = in_edx;
        t1 = self->f_0;
        t2 = XI_CALL_AT(-12, (uintptr_t)t1->f_1e4, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
        t3 = (*out_edx);
        if (((uint8_t)t2) != 0u)
        {
            edx = t3;
            t4 = self->f_800;
            self->f_9e8 = (uint8_t)1u;
            if (t4 != 0)
            {
                eax = (uintptr_t)t4;
                l_10.f_0 = 0x30303969u;
                l_14.f_0 = 5u;
                l_18.f_0 = (uintptr_t)(&l_4);
                *out_edx = edx;
                {
                    pnx_callee_eax = (uintptr_t)((struct o_10005a40_v6732 *)eax);
                    (YmResourceFile_FindResourceUnder((struct o_10072430_1 *)((struct o_10005a40_v6732 *)eax)->f_0, &l_4, 5u, 0x30303969u, &pnx_callee_eax, out_edx), pnx_callee_eax);
                }
                t5 = (*out_edx);
                if (l_4 != 0)
                {
                    eax = l_4;
                    edx = t5;
                    l_10.f_0 = 1u;
                    l_14.f_0 = (uintptr_t)self;
                    l_18.f_0 = (uintptr_t)self;
                    *out_eax = eax;
                    *out_edx = edx;
                    {
                        pnx_callee_eax = (*out_eax);
                        t6 = ((struct o_100d64d0_v42 *)(XI_AT(-28) CMoGeneratorClone_CreateInstance(0u, ((struct o_10019660_0 *)eax)->f_0, (uintptr_t)self, (uintptr_t)self, in_df, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, reg_ebp, reg_edi, reg_esi, 1u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
                    }
                    t7 = (*out_edx);
                    if (t6 != 0)
                    {
                        eax = (uintptr_t)t6;
                        edx = t7;
                        edi = t6;
                        edi->f_64 = (uintptr_t)self;
                        *out_edx = edx;
                        t8 = (YmResource_AddRef((uintptr_t)edi, eax, (uintptr_t)edi, (*out_edx), &pnx_callee_eax, out_edx), pnx_callee_eax);
                        t9 = (*out_edx);
                        edi->f_cc = 0u;
                        ((XI_AT(-16) YmGenerater_create_elem_task(0u, (struct o_100531d0_1 *)edi, in_df, (*out_eax), reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, reg_edi, (struct o_100531d0_1 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
                        t10 = edi->f_14;
                        self->f_808 = t10;
                    }
                }
            }
        }
    }
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_EnterWater(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a8) XiSkeletonActor_EnterWater((struct o_100d64d0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
