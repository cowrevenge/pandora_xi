/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a4d10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiCollisionActor_CorrectNormal_100a4d10.h"
#include "VCalibrate2_fn_101814d0_101814d0.h"
#include "XiControlActor_XiControlActor_empty_vslot131_100aa820.h"
#include "YmCameraManager_fn_100274b0_100274b0.h"
#include "sceVu0OuterProduct_10027550.h"
#include "vec3_add_10026fa0.h"
#include "vec3_scale_100271f0.h"
#include "vec3_scale_to_100272e0.h"
#include "vec3_sub_10027120.h"

void XiCollisionActor_CorrectNormal(unsigned char *self, uint32_t in_esi, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[292];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 252;
double d10;
    double d11;
    double d17;
    double d8;
    double d9;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_b4;
    uint32_t t1;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
;
    xi_st32(pnx_sp0 + (-180), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-184), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
    xi_st32(pnx_sp0 + (-188), (uint32_t)(0xau));
    xi_st32(pnx_sp0 + (-224), xi_ld32(pnx_sp0 + (-180)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (452))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0xau, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-64))));
    xi_st32(pnx_sp0 + (-184), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48))));
    xi_st32(pnx_sp0 + (-188), (uint32_t)(0xbu));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (452))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0xbu, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-48))));
    xi_st32(pnx_sp0 + (-184), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
    xi_st32(pnx_sp0 + (-188), (uint32_t)(8u));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (452))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 8u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-32))));
    xi_st32(pnx_sp0 + (-184), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st32(pnx_sp0 + (-188), (uint32_t)(9u));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (452))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 9u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-16))));
    xi_st32(pnx_sp0 + (-184), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48))));
    xi_st32(pnx_sp0 + (-188), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
    xi_st32(pnx_sp0 + (-192), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-112))));
    (vec3_add(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-112))), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48)))), 0u);
    xi_st32(pnx_sp0 + (-196), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st32(pnx_sp0 + (-200), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
    xi_st32(pnx_sp0 + (-204), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32));
    xi_st32(pnx_sp0 + (180), xi_ld32(pnx_sp0 + (-192)));
    t1 = (vec3_add(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80))), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)))), 0u);
    t2 = (*out_edx);
    xi_st32(pnx_sp0 + (-208), (uint32_t)(0x3f000000u));
    xi_st32(pnx_sp0 + (-212), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-112))));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-112));
    xi_st32(pnx_sp0 + (192), xi_ld32(pnx_sp0 + (-204)));
    t3 = (vec3_scale(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-112))), 0x3f000000u), 0u);
    t4 = (*out_ecx);
    xi_st32(pnx_sp0 + (-216), (uint32_t)(0x3f000000u));
    xi_st32(pnx_sp0 + (-220), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80));
    xi_st32(pnx_sp0 + (204), xi_ld32(pnx_sp0 + (-212)));
    (vec3_scale(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80))), 0x3f000000u), 0u);
    t5 = (*out_edx);
    xi_st32(pnx_sp0 + (-184), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-188), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-144))));
    xi_st32(pnx_sp0 + (-192), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-112))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-144));
    xi_st32(pnx_sp0 + (212), xi_ld32(pnx_sp0 + (-180)));
    t6 = (VCalibrate2_fn_101814d0((XI_GLOBAL(uint32_t, 0x10631f24u)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-112)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-144)), 1u, eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    if ((uint8_t)t6 == 0u)
    {
        eax = t6;
        loc_b4 = in_esi;
    }
    else
    {
        xi_st32(pnx_sp0 + (-184), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-188), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))));
        xi_st32(pnx_sp0 + (-192), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80));
        xi_st32(pnx_sp0 + (180), xi_ld32(pnx_sp0 + (-180)));
        t7 = (VCalibrate2_fn_101814d0((XI_GLOBAL(uint32_t, 0x10631f24u)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128)), 1u, eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        if ((uint8_t)t7 == 0u)
        {
            eax = t7;
            loc_b4 = in_esi;
        }
        else
        {
            eax = t7;
            d8 = (double)xi_ldf32(pnx_sp0 + (-144));
            d9 = (double)xi_ldf32(pnx_sp0 + (-128));
            if (d8 != d9) goto L_100a4e1b;
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d8, d9, (*pnx_top), 0u, in_fswx);
            d10 = (double)xi_ldf32(pnx_sp0 + (-136));
            d11 = (double)xi_ldf32(pnx_sp0 + (-120));
            if (d10 == d11)
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d10, d11, (*pnx_top), 0u, in_fswx);
                loc_b4 = xi_ld32(pnx_sp0 + (-180));
                goto L_100a4ec2;
            }
L_100a4e1b: ;
            xi_st32(pnx_sp0 + (-184), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-144))));
            xi_st32(pnx_sp0 + (-188), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))));
            xi_st32(pnx_sp0 + (-192), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-96))));
            xi_st32(pnx_sp0 + (180), xi_ld32(pnx_sp0 + (-180)));
            (vec3_sub(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-96))), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-144)))), 0u);
            xi_st32(pnx_sp0 + (-196), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-160))));
            xi_st32(pnx_sp0 + (-200), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-96))));
            xi_st32(pnx_sp0 + (-204), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-160))));
            xi_st32(pnx_sp0 + (-160), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-156), (uint32_t)(0xbf800000u));
            xi_st32(pnx_sp0 + (-152), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-148), (uint32_t)(0x3f800000u));
            xi_st32(pnx_sp0 + (180), xi_ld32(pnx_sp0 + (-192)));
            sceVu0OuterProduct((uint32_t)(uintptr_t)(pnx_sp0 + (-160)), (uint32_t)(uintptr_t)(pnx_sp0 + (-96)), (uint32_t)(uintptr_t)(pnx_sp0 + (-160)), edx, edx, pnx_st, pnx_top, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
            xi_st32(pnx_sp0 + (-208), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-160))));
            xi_st32(pnx_sp0 + (-212), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-96))));
            xi_st32(pnx_sp0 + (-216), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-176))));
            *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-176));
            *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-96));
            xi_st32(pnx_sp0 + (192), xi_ld32(pnx_sp0 + (-204)));
            t12 = sceVu0OuterProduct((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-176)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-96)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-160)), edx, edx, pnx_st, pnx_top, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
            t13 = (*out_edx);
            xi_st32(pnx_sp0 + (-220), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-176))));
            *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-176));
            *out_edx = t13;
            xi_st32(pnx_sp0 + (204), xi_ld32(pnx_sp0 + (-216)));
            t14 = (YmCameraManager_fn_100274b0((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-176)), t12, 0u, pnx_st, pnx_top, 0u), 0u);
            t15 = (*out_ecx);
            t16 = (*out_edx);
            d17 = (double)xi_ldf32(pnx_sp0 + (-172));
            if ((xi_fsw(d17, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
            {
                eax = xi_fsw(d17, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
                edx = t16;
            }
            else
            {
                ecx = t15;
                xi_st32(pnx_sp0 + (-184), (uint32_t)(0xbf800000u));
                xi_st32(pnx_sp0 + (-188), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-176))));
                xi_st32(pnx_sp0 + (-192), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-176))));
                *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-176));
                *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-176));
                xi_st32(pnx_sp0 + (216), xi_ld32(pnx_sp0 + (-180)));
                t18 = (vec3_scale_to(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-176))), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-176))), 0xbf800000u), 0u);
                t19 = (*out_edx);
                eax = t18;
                edx = t19;
            }
            xi_st32(pnx_sp0 + (-164), (uint32_t)(0x3f800000u));
            xi_st32(pnx_sp0 + (-184), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-176))));
            xi_st32(pnx_sp0 + (180), xi_ld32(pnx_sp0 + (-180)));
    t20 = (uint32_t)(uintptr_t)((XiControlActor_XiControlActor_empty_vslot131((struct XiControlActor *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-176)), 0u, pnx_st, pnx_top, 0u), 0u));
            eax = t20;
            loc_b4 = xi_ld32(pnx_sp0 + (-180));
        }
    }
L_100a4ec2: ;
    *out_esi = loc_b4;
    return;
}
