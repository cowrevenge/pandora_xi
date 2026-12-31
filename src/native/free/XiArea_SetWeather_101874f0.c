/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101874f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiArea_SetWeather_101874f0.h"
#include "Mem_FreeBlockMergeNeighbours_10028aa0.h"
#include "ErrorReport_NoOpVarargsB_10017d30.h"
#include "Mem_AllocDefault_1002c890.h"
#include "XiArea_GetCurrentWeatherID_101880b0.h"
#include "XiArea_SetWeather_101874f0.h"
#include "YmCombineWeather_Release_1018abf0.h"
#include "ct_16YmCombineWeatherFP6XiAreaUi10XiDateTime_native_1018a7a0.h"

uint32_t XiArea_SetWeather(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x10u;
uint32_t eax;
    uint32_t ebx = in_ebx;
    uint32_t ecx;
    uint32_t edx = in_edx;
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
    uint32_t t19;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x101874fdu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); goto E_101874fd;
    case 0x10187511u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebp = machine_ebp; in_esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); goto E_10187511;
    case 0x1018751du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); goto E_1018751d;
    case 0x1018752du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); goto E_1018752d;
    case 0x10187535u: ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); goto E_10187535;
    case 0x10187540u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); goto E_10187540;
    case 0x1018754au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1018754a;
    case 0x10187551u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10187551;
    case 0x1018756bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1018756b;
    case 0x10187572u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10187572;
    case 0x10187582u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10187582;
    case 0x1018758au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); goto E_1018758a;
    case 0x10187595u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); goto E_10187595;
    case 0x101875a5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); goto E_101875a5;
    case 0x101875b3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); goto E_101875b3;
    default: break;
    }
E_101874f0:
    if (xi_ld32(self + (20)) != 0u) goto L_10187511;
    eax = xi_ld32(self + (20));
E_101874fd:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t1 = (ErrorReport_NoOpVarargsB(), 0u);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return t1 & 0xffffff00u;
L_10187511: ;
E_10187511:
    if (xi_ld32(self + (4)) == 0u)
    {
        edx = in_edx;
    }
    else
    {
        ecx = xi_ld32(self + (4));
E_1018751d:
        *out_ebx = in_ebx & 0xffffff00u;
        *out_edx = arg2;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
        XiArea_SetWeather(0u, XI_CAST(unsigned char *, ecx), arg1, arg2, arg3, in_ebp, ebx, in_edi, edx, esi, in_ebp, ebx, in_edi, esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t2 = (*out_edx);
        edx = t2;
    }
E_1018752d:
    if (arg3 != 0u)
    {
        eax = arg3;
        ebx = in_ebx & 0xffffff00u;
    }
    else
    {
E_10187535:
        *out_eax = arg3;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t3 = (uint32_t)(uintptr_t)((XiArea_GetCurrentWeatherID((uint32_t)(uintptr_t)(self), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
        t4 = (*out_edx);
        if (t3 == arg1)
        {
            eax = t3;
            edx = t4;
            ebx = in_ebx & 0xffffff00u;
        }
        else
        {
            edx = t4;
E_10187540:
            if (xi_ld32(self + (16)) == 0u)
            {
                eax = xi_ld32(self + (16));
            }
            else
            {
                eax = xi_ld32(self + (16));
E_1018754a:
                if (xi_ld32(XI_PTR(unsigned char *, eax) + (8)) == 0u) goto L_1018756b;
                esi = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
L_10187551: ;
E_10187551:
                *out_ebx = (in_ebx & 0xffffff00u) | 1u;
                *out_ebp = arg1;
                *out_eax = eax;
                *out_edx = edx;
                pnx_esp = pnx_sp0_src - 0x10u;
                t5 = (YmCombineWeather_Release(0u, XI_CAST(unsigned char *, esi), ebx, in_edi, edx, esi, ebx, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
                t6 = (*out_ecx);
                t7 = (*out_edx);
                *out_edx = t7;
                Mem_FreeBlockMergeNeighbours(0u, pnx_esp, esi, &pnx_callee_edx);
                t8 = (*out_edx);
                if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (16))) + (8)) != 0u)
                {
                    eax = xi_ld32(self + (16));
                    edx = t8;
                    esi = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (16))) + (8));
                    goto L_10187551;
                }
                eax = xi_ld32(self + (16));
                edx = t8;
            }
L_1018756b: ;
E_1018756b:
            if (xi_ld32(self + (16)) != 0u)
            {
                esi = xi_ld32(self + (16));
E_10187572:
                *out_ebx = (in_ebx & 0xffffff00u) | 1u;
                *out_ebp = arg1;
                *out_eax = eax;
                *out_edx = edx;
                pnx_esp = pnx_sp0_src - 0x10u;
                t9 = (YmCombineWeather_Release(0u, XI_CAST(unsigned char *, esi), ebx, in_edi, edx, esi, ebx, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
                t10 = (*out_ecx);
                t11 = (*out_edx);
                *out_edx = t11;
                t12 = Mem_FreeBlockMergeNeighbours(0u, pnx_esp, esi, &pnx_callee_edx);
                t13 = (*out_edx);
                eax = t12;
                edx = t13;
            }
E_10187582:
            xi_st32(self + (16), (uint32_t)(0u));
            ebx = (in_ebx & 0xffffff00u) | 1u;
        }
    }
E_1018758a:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t14 = (uint32_t)(uintptr_t)((XiArea_GetCurrentWeatherID((uint32_t)(uintptr_t)(self), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
    t15 = (*out_ecx);
    t16 = (*out_edx);
    if (t14 == arg1)
    {
        eax = t14;
    }
    else
    {
        eax = t14;
        ecx = t15;
        edx = t16;
E_10187595:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
        t17 = Mem_AllocDefault(0x46u, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t18 = (*out_edx);
        if (t17 == 0u)
        {
            eax = t17;
            ebx = (ebx & 0xffffff00u) | 1u;
        }
        else
        {
            eax = t17;
            edx = t18;
            ebx = (ebx & 0xffffff00u) | 1u;
E_101875a5:
            *out_eax = eax;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t19 = (uint32_t)(uintptr_t)(ct_16YmCombineWeatherFP6XiAreaUi10XiDateTime_native(XI_CAST(unsigned char *, eax), (uint32_t)(uintptr_t)(self), arg3, arg3, ebx, 0u, edx, esi, (pnx_esp - 0x10u), arg1, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
            eax = t19;
        }
    }
E_101875b3:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (eax & 0xffffff00u) | (uint8_t)ebx;
    return eax;
}
