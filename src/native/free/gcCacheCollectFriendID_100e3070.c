/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e3070.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcCacheCollectFriendID_100e3070.h"
#include "NetCellFont_GetRecordWordFwd_100db780.h"
#include "YkWndFriendMain_fn_100e78d0_100e78d0.h"
#include "gcFriendActiveCharContentsCheckFfxi_100e7870.h"
#include "gcFriendActiveCheck_100e7810.h"
#include "gcFriendFfxiWorldNoGet_100e78a0.h"
#include "gcFriendGet_100e6320.h"
#include "gcFriendRealCheck_100e76a0.h"
#include "gcFriendValidCheck_100e75f0.h"

uint32_t gcCacheCollectFriendID(uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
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
    uint32_t t22;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if ((XI_GLOBAL(uint32_t, 0x103601bcu)) == 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x103601bcu));
        eax = in_eax;
        edx = in_edx;
        loc_4 = 0u;
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x103601bcu));
        t1 = xi_ld32(XI_PTR(unsigned char *, ecx) + (128));
        *out_eax = t1;
        *out_ecx = ecx;
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
        t2 = (NetCellFont_GetRecordWordFwd(t1, eax, ecx, edx), 0u);
        t3 = in_ecx;
        t4 = machine_edx;
        eax = t2;
        ecx = t3;
        edx = t4;
        loc_4 = t2;
    }
    if ((uint16_t)arg3 == 0u)
    {
        edi = 0u;
        goto L_100e3128;
    }
    ebx = 0u;
    edi = 0u;
L_100e30a3: ;
    if ((int16_t)ebx >= 300) goto L_100e3128;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t5 = gcFriendGet(ebx);
    t6 = in_ecx;
    t7 = machine_edx;
    if (t5 == 0u)
    {
        eax = t5;
        ecx = t6;
        edx = t7;
    }
    else
    {
        ecx = t6;
        edx = t7;
        esi = t5;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
        t8 = gcFriendValidCheck(esi);
        t9 = in_ecx;
        t10 = machine_edx;
        if ((uint8_t)t8 == 0u)
        {
            eax = t8;
            ecx = t9;
            edx = t10;
        }
        else
        {
            ecx = t9;
            edx = t10;
            *out_ecx = ecx;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
            t11 = (gcFriendRealCheck(XI_CAST(uint32_t *, esi), &pnx_callee_eax), 0u);
            t12 = in_ecx;
            t13 = machine_edx;
            if ((uint8_t)t11 == 0u)
            {
                eax = t11;
                ecx = t12;
                edx = t13;
            }
            else
            {
                ecx = t12;
                edx = t13;
                *out_ecx = ecx;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
                t14 = (gcFriendActiveCheck(XI_CAST(uint32_t *, esi), &pnx_callee_eax), 0u);
                t15 = in_ecx;
                t16 = machine_edx;
                if ((uint8_t)t14 == 0u)
                {
                    eax = t14;
                    ecx = t15;
                    edx = t16;
                }
                else
                {
                    ecx = t15;
                    edx = t16;
                    *out_ecx = ecx;
                    *out_edx = edx;
                    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
                    t17 = (gcFriendActiveCharContentsCheckFfxi(esi, &pnx_callee_eax), 0u);
                    t18 = in_ecx;
                    t19 = machine_edx;
                    if ((uint8_t)t17 == 0u)
                    {
                        eax = t17;
                        ecx = t18;
                        edx = t19;
                    }
                    else
                    {
                        ecx = t18;
                        edx = t19;
                        *out_edx = edx;
                        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
                        t20 = (gcFriendFfxiWorldNoGet(esi, &pnx_callee_eax), 0u);
                        t21 = machine_edx;
                        if ((uint16_t)t20 != loc_4)
                        {
                            eax = (uint16_t)t20;
                            ecx = loc_4;
                            edx = t21;
                        }
                        else
                        {
                            ecx = loc_4;
                            edx = t21;
                            xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
                            t22 = (YkWndFriendMain_fn_100e78d0(esi, &pnx_callee_eax), 0u);
                            xi_st32(XI_PTR(unsigned char *, arg2 + (uint16_t)edi * 4u), (uint32_t)(t22));
                            eax = t22;
                            ecx = (uint16_t)edi;
                            edx = arg2;
                            edi = edi + 1u;
                        }
                    }
                }
            }
        }
    }
    if ((uint16_t)edi < (uint16_t)arg3)
    {
        ebx = ebx + 1u;
        goto L_100e30a3;
    }
L_100e3128: ;
    return (eax & 0xffff0000u) | (uint16_t)edi;
    return eax;
}
