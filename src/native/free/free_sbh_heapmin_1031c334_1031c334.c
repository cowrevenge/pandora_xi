/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1031c334.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_sbh_heapmin_1031c334_1031c334.h"
#include "fn_10314a10_10314a10.h"

uint32_t free_sbh_heapmin_1031c334(uint32_t pnx_entry, uint32_t in_cf, uint32_t in_df, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_df = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t cf;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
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
    uint32_t t20;
    uint32_t t21;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t zf;
    ;
    switch (pnx_entry)
    {
    case 0x1031c341u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1031c341;
    case 0x1031c35eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1031c35e;
    case 0x1031c3a2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1031c3a2;
    case 0x1031c3abu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1031c3ab;
    case 0x1031c3b1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1031c3b1;
    case 0x1031c3bau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1031c3ba;
    case 0x1031c3cbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1031c3cb;
    case 0x1031c3f4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1031c3f4;
    case 0x1031c3fdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1031c3fd;
    case 0x1031c404u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1031c404;
    default: break;
    }
E_1031c334:
    if ((XI_GLOBAL(uint32_t, 0x109f83f4u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x109f83f4u));
        edx = in_edx;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x109f83f4u));
E_1031c341:
        t1 = xi_ld32(XI_PTR(unsigned char *, eax) + (12)) + ((XI_GLOBAL(uint32_t, 0x109f83e8u)) << 0xfu);
        t2 = (XI_GLOBAL(uint32_t, 0x109f83e8u));
        t3 = xi_ld32(XI_PTR(unsigned char *, eax) + (12));
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));

        pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x1032922cu)), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t1), 0x8000u, 0x4000u);   /* kernel32.dll!VirtualFree */
        cf = in_cf;
        pf = in_pf;
        zf = in_zf;
        sf = in_sf;
        of = in_of;
E_1031c35e:
        t4 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x109f83f4u))) + (8));
        t5 = (XI_GLOBAL(uint32_t, 0x109f83e8u));
        xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x109f83f4u))) + (8), (uint32_t)(t4 | 0x80000000u >> (t5 & 0x1fu)));
        t6 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x109f83e8u)) * 4u + xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x109f83f4u))) + (16)) + 0xc4u));
        xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x109f83e8u)) * 4u + xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x109f83f4u))) + (16)) + 0xc4u), (uint32_t)(0u));
        t7 = xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x109f83f4u))) + (16))) + (67));
        xi_st8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x109f83f4u))) + (16))) + (67), (uint8_t)((uint8_t)(t7 - 1u)));
        t8 = xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x109f83f4u))) + (16))) + (67));
        if ((uint8_t)t8 != 0u)
        {
            eax = (XI_GLOBAL(uint32_t, 0x109f83f4u));
            ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x109f83f4u))) + (16));
            edx = 0x80000000u >> (t5 & 0x1fu);
        }
        else
        {
            eax = (XI_GLOBAL(uint32_t, 0x109f83f4u));
            ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x109f83f4u))) + (16));
            edx = 0x80000000u >> (t5 & 0x1fu);
E_1031c3a2:
            t9 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
            xi_st32(XI_PTR(unsigned char *, eax) + (4), (uint32_t)(t9 & 0xfffffffeu));
            eax = (XI_GLOBAL(uint32_t, 0x109f83f4u));
        }
E_1031c3ab:
        t10 = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
        if (t10 == 0xffffffffu)
        {
E_1031c3b1:
            t11 = (XI_GLOBAL(uint32_t, 0x109f83f8u));
            if ((int32_t)t11 > 1)
            {
E_1031c3ba:
                t12 = xi_ld32(XI_PTR(unsigned char *, eax) + (16));
                xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));

                pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329260u)), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x109f8404u))), 0u, (uint32_t)(uintptr_t)(t12));   /* kernel32.dll!HeapFree */
E_1031c3cb:
                t13 = (XI_GLOBAL(uint32_t, 0x109f83f8u)) * 0x14u;
                t14 = t13 + (XI_GLOBAL(uint32_t, 0x109f83fcu)) - (XI_GLOBAL(uint32_t, 0x109f83f4u)) - 0x14u;
                t15 = (XI_GLOBAL(uint32_t, 0x109f83f4u)) + 0x14u;
                *out_eax = (XI_GLOBAL(uint32_t, 0x109f83f4u));
                *out_edx = (XI_GLOBAL(uint32_t, 0x109f83fcu));
                t16 = (XI_GLOBAL(uint32_t, 0x109f83f4u));
                t17 = (XI_GLOBAL(uint32_t, 0x109f83fcu));
                xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));

                t18 = fn_10314a10(0u, t16, t15, t14, in_df, eax, ecx, in_edi, edx, in_esi, &pnx_callee_df, &pnx_callee_ebp, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                t19 = (*out_edx);
                eax = t18;
                edx = t19;
E_1031c3f4:
                t20 = (XI_GLOBAL(uint32_t, 0x109f83f8u));
                XI_GLOBAL(uint32_t, 0x109f83f8u) = (uint32_t)(t20 - 1u);
;
            }
        }
E_1031c3fd:
        t21 = (XI_GLOBAL(uint32_t, 0x109f83f4u));
        XI_GLOBAL(uint32_t, 0x109f83f4u) = (uint32_t)(0u);
;
    }
E_1031c404:
    *out_edx = edx;
    return eax;
    return eax;
}
