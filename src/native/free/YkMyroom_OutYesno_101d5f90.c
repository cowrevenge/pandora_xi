/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d5f90 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YkMyroom_OutYesno_101d5f90.h"
#include "XiDoorActor_OpenDoor_100ad1e0.h"
#include "YkMyroom_fn_101cc0d0_101cc0d0.h"

uint32_t YkMyroom_OutYesno(uint32_t arg2, uint32_t in_eax, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    if (((uint8_t)arg2) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | ((uint8_t)arg2);
        edx = in_edx;
    }
    else
    {
        t1 = (uint32_t)(XI_AT(-12) YkMyroom_fn_101cc0d0((uintptr_t)((void *)(*out_ecx)), 4u, 0u, (in_eax & 0xffffff00u) | ((uint8_t)arg2), reg_ebx, in_edx, &pnx_callee_ebx, out_ecx, out_edx));
        t2 = (*out_edx);
        if (((uint8_t)t1) == 0u)
        {
            eax = t1;
            edx = t2;
        }
        else
        {
            edx = t2;
            if (((struct o_100108b0_v89 *)g_106631d4)->f_38 == 0)
            {
                eax = ((struct o_100108b0_v89 *)g_106631d4)->f_38;
            }
            else
            {
                eax = ((struct o_100108b0_v89 *)g_106631d4)->f_38;
                *(uintptr_t *)((unsigned char *)eax + XI_BY(0x880, 0x10f4)) = (uintptr_t)c_101d5f70;
                *out_eax = eax;
                *out_edx = edx;
                {
                    pnx_callee_eax = (*out_eax);
                    t3 = (XI_AT(-8) XiDoorActor_OpenDoor(0u, (struct o_100ad1e0_1 *)((struct o_100108b0_v89 *)g_106631d4)->f_38, 0u, reg_edi, (*out_edx), reg_esi, reg_edi, (struct o_100ad1e0_1 *)reg_esi, &pnx_callee_eax, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                }
                t4 = (*out_edx);
                eax = t3;
                edx = t4;
            }
            g_106631d0 = (uint8_t)1u;
            *(uint8_t *)(r_10621838 + XI_BY(0xae, 0x136)) = (uint8_t)1u;
            g_10482f18.f_0_1 = (uint8_t)1u;
            eax = ((uint32_t)eax & 0xffffff00u) | 1u;
        }
    }
    *out_edx = edx;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkMyroom_OutYesno(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) YkMyroom_OutYesno((a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
