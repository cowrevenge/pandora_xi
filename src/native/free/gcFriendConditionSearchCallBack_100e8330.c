/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e8330.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcFriendConditionSearchCallBack_100e8330.h"
#include "POL_BES_GetLeftMessage_100f1a00.h"
#include "gcFriendPolDbFormRelease_100e8160.h"
#include "gcFriendPolDbTableRelease_100e7ea0.h"
#include "sqPlayOnlineGetFixedFormResourceString_103118b7.h"

uint32_t gcFriendConditionSearchCallBack(uint32_t pnx_entry, uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_esi = 0u;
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

    if (arg1 != 0xffffeb34u)
    {
    E_100e8383: ;
        if ((int32_t)arg1 < 0)
        {
            edx = in_edx;
        }
        else
        {
    E_100e8387: ;
            xi_st32(pnx_sp0 + (-1284), (uint32_t)(0x200u));
            xi_st32(pnx_sp0 + (-1288), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-512))));
            xi_st32(pnx_sp0 + (-1292), (uint32_t)(0x200u));
            xi_st32(pnx_sp0 + (-1296), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1024))));
            t5 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u)) + 0x82cu));
            xi_st32(pnx_sp0 + (-1300), (uint32_t)(t5));
            t6 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u)) + 0x80cu));
            xi_st32(pnx_sp0 + (-1304), (uint32_t)(t6));
            t7 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u)) + 0x804u));
            xi_st32(pnx_sp0 + (-1308), (uint32_t)(t7));
            t8 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u)) + 0x5e8u));
            xi_st32(pnx_sp0 + (-1312), (uint32_t)(t8));
            *out_eax = t8;
            *out_edx = t7;
            { xi_st32(pnx_sp0 + (-1280), (uint32_t)(xi_ld32(pnx_sp0 + (-1280)))); xi_st32(pnx_sp0 + (-1276), (uint32_t)(xi_ld32(pnx_sp0 + (-1276)))); xi_st32(pnx_sp0 + (-1272), (uint32_t)(xi_ld32(pnx_sp0 + (-1272)))); xi_st32(pnx_sp0 + (-1268), (uint32_t)(xi_ld32(pnx_sp0 + (-1268)))); xi_st32(pnx_sp0 + (-1264), (uint32_t)(xi_ld32(pnx_sp0 + (-1264)))); pnx_callee_eax = (*out_eax); t9 = POL_BES_GetLeftMessage(0u, t5, (uint32_t)(pnx_sp0_src + (uint32_t)(-1024)), 0x200u, (uint32_t)(pnx_sp0_src + (uint32_t)(-512)), 0x200u, t8, t7, t6, reg_esi, reg_esi, (pnx_sp0_src - 0x524u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi); }
            t10 = (*out_edx);
            if ((int32_t)t9 < 0)
            {
                edx = t10;
            }
            else
            {
    E_100e83ce: ;
                xi_st32(pnx_sp0 + (-1284), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1024))));
                xi_st32(pnx_sp0 + (-1288), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-512))));
                *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-512));
                pnx_gcall_at((pnx_sp0_src - 0x500u), xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u)) + 0x828u)), 0x12u, 0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-1024)), 0u, 2u, (uint32_t)(pnx_sp0_src + (uint32_t)(-512)), (uint32_t)(pnx_sp0_src + (uint32_t)(-1024)));
                t11 = (*out_edx);
                edx = t11;
            }
        }
    }
    else
    {
    E_100e8341: ;
        t1 = (XI_GLOBAL(uint32_t, 0x104df770u)) + xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u)) + 0x82cu)) * 0x100u + 0xa90u;
        xi_st32(pnx_sp0 + (-1284), (uint32_t)(t1));
        xi_st32(pnx_sp0 + (-1288), (uint32_t)(0xffu));
        xi_st32(pnx_sp0 + (-1292), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1280))));
        xi_st32(pnx_sp0 + (-1296), (uint32_t)(3u));
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-1280));
        sqPlayOnlineGetFixedFormResourceString(XI_CAST(unsigned char *, (*out_ecx)), (*out_edx)); t2 = 0u;
        xi_st32(pnx_sp0 + (-1300), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1280))));
        xi_st32(pnx_sp0 + (-1304), (uint32_t)(0x103d3c84u));
        *out_edx = (XI_GLOBAL(uint32_t, 0x104df770u));
        t3 = (XI_GLOBAL(uint32_t, 0x104df770u));
        pnx_gcall_at((pnx_sp0_src - 0x510u), xi_ld32(XI_PTR(unsigned char *, t3 + 0x828u)), 0x12u, 0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-1280)), 0u, 2u, 0x103d3c84u, (uint32_t)(pnx_sp0_src + (uint32_t)(-1280)));
        t4 = (*out_edx);
        edx = t4;
    }
    E_100e83ec: ;
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u)) + 0x5ecu)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104df770u));
    E_100e8402: ;
        xi_st32(XI_PTR(unsigned char *, eax + 0x3d4u), (uint32_t)(2u));
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x104df770u));
        ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u)) + 0x5ecu));
    E_100e83fb: ;
        { *out_edx = edx; gcFriendPolDbTableRelease((*out_eax), (pnx_sp0_src - 0x504u), out_ecx, out_edx); }
        t12 = (*out_edx);
        edx = t12;
    }
    E_100e840c: ;
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u)) + 0x808u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104df770u));
        goto L_100e8429;
    }
    eax = (XI_GLOBAL(uint32_t, 0x104df770u));
    ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u)) + 0x808u));
    E_100e841b: ;
    *out_eax = eax;
    { *out_edx = edx; gcFriendPolDbFormRelease((*out_eax), (pnx_sp0_src - 0x504u), out_ecx, out_edx); t13 = 0u; }
    t14 = (*out_edx);
    *out_edx = t14;
    return t13 & 0xffffff00u;
L_100e8429: ;
    E_100e8429: ;
    xi_st32(XI_PTR(unsigned char *, eax + 0x5f0u), (uint32_t)(2u));
    *out_edx = edx;
    return eax & 0xffffff00u;
}
