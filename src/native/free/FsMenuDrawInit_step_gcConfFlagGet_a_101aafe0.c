/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101aafe0 */
#define XI_TYPED
#include "FsMenuDrawInit_step_gcConfFlagGet_a_101aafe0.h"
#include "ErrorReport_NoOpVarargsB_10017d30.h"
#include "gcConfFlagGet_100e47c0.h"
#include "send_0x0DB_config_language_wrapper_b_100e4610.h"

void FsMenuDrawInit_step_gcConfFlagGet_a(struct x_menu_conf1 *self, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint8_t **)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_8;
    uint8_t *l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uint32_t t7;
    uintptr_t t8;
    uint32_t t9;
    l_4 = (uint8_t *)self;
    l_8.f_0 = 0u;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = gcConfFlagGet(0u);
    t2 = (*out_ecx);
    t3 = (uint32_t)(*out_edx);
    if (((uint8_t)t1) != 1u)
    {
        ecx = t2;
        edx = t3;
        l_8.f_0 = (uintptr_t)(&l_4);
        *out_ecx = ecx;
        *out_edx = edx;
        t4 = XI_CALL_AT(-4, (uintptr_t)c_100e47a0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(&l_4));
        t5 = (*out_ecx);
        t6 = (uint32_t)(*out_edx);
        if (((uint8_t)t4) != 0u)
        {
            ecx = t5;
            edx = t6;
            if (l_4 != 0)
            {
                eax = (uintptr_t)l_4;
                *((uint8_t *)eax) = (uint8_t)((*((uint8_t *)eax)) | 4u);
                *out_ecx = ecx;
                *out_edx = edx;
                t7 = (send_0x0DB_config_language_wrapper_b(&pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
                t8 = (*out_ecx);
                t9 = (uint32_t)(*out_edx);
                if (((uint8_t)t7) == 0u)
                {
                    eax = t7;
                    ecx = t8;
                    edx = t9;
                    l_8.f_0 = (uintptr_t)(&g_1037ab38);
                    (ErrorReport_NoOpVarargsB(), 0u);
                }
            }
        }
    }
    return;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsMenuDrawInit_step_gcConfFlagGet_a(a0, a1, a2, a3, a4) (XI_SP(a2) FsMenuDrawInit_step_gcConfFlagGet_a((struct x_menu_conf1 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
