/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e0130 */
#define XI_TYPED
#include "KaMenuMagicSortSubA_build_job_filter_101e0130.h"
#include "operator_delete_10311bf0.h"

uintptr_t KaMenuMagicSortSubA_build_job_filter(uintptr_t self, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = self;
    uintptr_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    if (g_10485640.f_0_1 != 0x10u)
    {
        ecx = ((uint32_t)self & 0xffffff00u) | g_10485640.f_0_1;
        if ((*((uint8_t *)((unsigned char *)&g_10485640.f_0_4 + 2))) != 0x10u)
        {
            ((struct o_101e0130_0 *)self)->f_1d = (uint8_t)0u;
        }
        else
        {
            ((struct o_101e0130_0 *)self)->f_1c = (uint8_t)1u;
            t1 = *((uint8_t *)((unsigned char *)&g_10485640.f_0_4 + 3));
            ((struct o_101e0130_0 *)self)->f_1d = (uint8_t)((uint8_t)t1);
            ecx = (ecx & 0xffffff00u) | t1;
        }
    }
    else
    {
        ecx = ((uint32_t)self & 0xffffff00u) | g_10485640.f_0_1;
        ((struct o_101e0130_0 *)self)->f_1c = (uint8_t)0u;
        ((struct o_101e0130_0 *)self)->f_1d = (uint8_t)(*((uint8_t *)((unsigned char *)&g_10485640.f_0_4 + 1)));
    }
    t2 = ((struct o_101e0130_0 *)self)->f_c;
    ((struct o_101e0130_0 *)self)->f_14 = 0u;
    ((struct o_101e0130_0 *)self)->f_10 = 0xffffffffu;
    if (t2 == 0)
    {
        eax = t2;
        edx = in_edx;
    }
    else
    {
        eax = t2;
        *out_eax = eax;
        t3 = (uint32_t)(XI_AT(-16) operator_delete(eax, &pnx_callee_eax, &reg_ecx));
        t4 = (uint32_t)(*out_edx);
        ((struct o_101e0130_0 *)self)->f_c = 0u;
        eax = t3;
        edx = t4;
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuMagicSortSubA_build_job_filter(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) KaMenuMagicSortSubA_build_job_filter((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
