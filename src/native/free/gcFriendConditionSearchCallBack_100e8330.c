/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e8330.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcFriendConditionSearchCallBack_100e8330.h"
#include "gcFriendPolDbFormRelease_100e8160.h"
#include "gcFriendPolDbTableRelease_100e7ea0.h"

uint32_t gcFriendConditionSearchCallBack(uint32_t pnx_entry, uint32_t arg1, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[1384];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 1344;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x100e8341u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100e8341;
    case 0x100e8383u: ecx = (*out_ecx); in_edx = (*out_edx); goto E_100e8383;
    case 0x100e8387u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100e8387;
    case 0x100e83ceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100e83ce;
    case 0x100e83ecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100e83ec;
    case 0x100e83fbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100e83fb;
    case 0x100e8402u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100e8402;
    case 0x100e840cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100e840c;
    case 0x100e841bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100e841b;
    case 0x100e8429u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100e8429;
    default: break;
    }
E_100e8330:
    if (arg1 != 0xffffeb34u)
    {
E_100e8383:
        if ((int32_t)arg1 < 0)
        {
            edx = in_edx;
        }
        else
        {
E_100e8387:
            xi_st32(pnx_sp0 + (-1284), (uint32_t)(0x200u));
            xi_st32(pnx_sp0 + (-1288), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512))));
            xi_st32(pnx_sp0 + (-1292), (uint32_t)(0x200u));
            xi_st32(pnx_sp0 + (-1296), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1024))));
            t5 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (2092));
            xi_st32(pnx_sp0 + (-1300), (uint32_t)(t5));
            t6 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (2060));
            xi_st32(pnx_sp0 + (-1304), (uint32_t)(t6));
            t7 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (2052));
            xi_st32(pnx_sp0 + (-1308), (uint32_t)(t7));
            t8 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (1512));
            xi_st32(pnx_sp0 + (-1312), (uint32_t)(t8));
            *out_eax = t8;
            *out_edx = t7;
            xi_st32(pnx_sp0 + (-1316), xi_ld32(pnx_sp0 + (-1260)));
            t9 = pnx_gcall(0x100f1a00u, 0x0u, 0u, 0u, 0u, 13u, (uint32_t)(uintptr_t)(t8), (uint32_t)(uintptr_t)(t7), (uint32_t)(uintptr_t)(t6), (uint32_t)(uintptr_t)(t5), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1024))), 0x200u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512))), 0x200u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-1280))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-1276))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-1272))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-1268))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-1264))));
            t10 = (*out_edx);
            if ((int32_t)t9 < 0)
            {
                edx = t10;
            }
            else
            {
E_100e83ce:
                xi_st32(pnx_sp0 + (-1284), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1024))));
                xi_st32(pnx_sp0 + (-1288), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512))));
                *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512));
                xi_st32(pnx_sp0 + (1260), xi_ld32(pnx_sp0 + (-1280)));
                pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (2088))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-1024))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-512))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-1024))));
                t11 = (*out_edx);
                edx = t11;
            }
        }
    }
    else
    {
E_100e8341:
        t1 = (XI_GLOBAL(uint32_t, 0x104df770u)) + xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (2092)) * 0x100u + 0xa90u;
        xi_st32(pnx_sp0 + (-1284), (uint32_t)(t1));
        xi_st32(pnx_sp0 + (-1288), (uint32_t)(0xffu));
        xi_st32(pnx_sp0 + (-1292), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1280))));
        xi_st32(pnx_sp0 + (-1296), (uint32_t)(3u));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1280));
        xi_st32(pnx_sp0 + (1280), xi_ld32(pnx_sp0 + (-1280)));
        t2 = pnx_gcall(0x103118b7u, 0x0u, 0u, 0u, 0u, 4u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1280))), 0xffu, (uint32_t)(uintptr_t)(t1));
        xi_st32(pnx_sp0 + (-1300), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1280))));
        xi_st32(pnx_sp0 + (-1304), (uint32_t)(0x103d3c84u));
        *out_edx = (XI_GLOBAL(uint32_t, 0x104df770u));
        t3 = (XI_GLOBAL(uint32_t, 0x104df770u));
        xi_st32(pnx_sp0 + (1280), xi_ld32(pnx_sp0 + (-1296)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t3) + (2088))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-1280))), 0x103d3c84u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-1280))));
        t4 = (*out_edx);
        edx = t4;
    }
E_100e83ec:
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (1516)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104df770u));
E_100e8402:
        xi_st32(XI_PTR(unsigned char *, eax) + (980), (uint32_t)(2u));
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x104df770u));
        ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (1516));
E_100e83fb:
        xi_st32(pnx_sp0 + (1296), xi_ld32(pnx_sp0 + (-1280)));
        (gcFriendPolDbTableRelease((*out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t12 = (*out_edx);
        edx = t12;
    }
E_100e840c:
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (2056)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104df770u));
        goto L_100e8429;
    }
    eax = (XI_GLOBAL(uint32_t, 0x104df770u));
    ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (2056));
E_100e841b:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (1280), xi_ld32(pnx_sp0 + (-1280)));
    t13 = (gcFriendPolDbFormRelease((*out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t14 = (*out_edx);
    *out_edx = t14;
    return t13 & 0xffffff00u;
L_100e8429: ;
E_100e8429:
    xi_st32(XI_PTR(unsigned char *, eax) + (1520), (uint32_t)(2u));
    *out_edx = edx;
    return eax & 0xffffff00u;
    return eax;
}
