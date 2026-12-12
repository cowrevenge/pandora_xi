/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101874f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiArea_SetWeather_101874f0.h"
#include "XiArea_GetCurrentWeatherID_101880b0.h"

uint32_t XiArea_SetWeather(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[88];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 48;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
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
    case 0x101874fdu: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); goto E_101874fd;
    case 0x10187511u: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; in_ebp = machine_ebp; in_esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); goto E_10187511;
    case 0x1018751du: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); goto E_1018751d;
    case 0x1018752du: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); goto E_1018752d;
    case 0x10187535u: ecx = in_ecx; edx = machine_edx; in_esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); goto E_10187535;
    case 0x10187540u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); goto E_10187540;
    case 0x1018754au: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1018754a;
    case 0x10187551u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10187551;
    case 0x1018756bu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1018756b;
    case 0x10187572u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10187572;
    case 0x10187582u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10187582;
    case 0x1018758au: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; in_esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); goto E_1018758a;
    case 0x10187595u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; in_esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); goto E_10187595;
    case 0x101875a5u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; in_esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); goto E_101875a5;
    case 0x101875b3u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; in_esi = machine_esi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); goto E_101875b3;
    default: break;
    }
E_101874f0:
    if (xi_ld32(self + (20)) != 0u) goto L_10187511;
    eax = xi_ld32(self + (20));
E_101874fd:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t1 = ((uint32_t (*)(void))(uintptr_t)0x10017d30u)();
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
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
        ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x101874f0u)(arg1, arg2, arg3);
        t2 = machine_edx;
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
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t3 = (uint32_t)(uintptr_t)((XiArea_GetCurrentWeatherID((uint32_t)(uintptr_t)(self), &pnx_callee_eax), 0u));
        t4 = machine_edx;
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
                xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-16)));
                t5 = ((uint32_t (*)(void))(uintptr_t)0x1018abf0u)();
                t6 = in_ecx;
                t7 = machine_edx;
                *out_edx = t7;
                ((uint32_t (*)(uint32_t))(uintptr_t)0x1002c8b0u)(esi);
                t8 = machine_edx;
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
                xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
                t9 = ((uint32_t (*)(void))(uintptr_t)0x1018abf0u)();
                t10 = in_ecx;
                t11 = machine_edx;
                *out_edx = t11;
                t12 = ((uint32_t (*)(uint32_t))(uintptr_t)0x1002c8b0u)(esi);
                t13 = machine_edx;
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
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-12)));
    t14 = (uint32_t)(uintptr_t)((XiArea_GetCurrentWeatherID((uint32_t)(uintptr_t)(self), &pnx_callee_eax), 0u));
    t15 = in_ecx;
    t16 = machine_edx;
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
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
        t17 = ((uint32_t (*)(uint32_t))(uintptr_t)0x1002c890u)(0x46u);
        t18 = machine_edx;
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
            xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t19 = (uint32_t)(uintptr_t)(((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x1018a7a0u)((uint32_t)(uintptr_t)(self), arg1, arg3));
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
