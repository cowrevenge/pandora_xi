/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101fe9a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndTrackMenu_build_title_text_101fe9a0.h"
#include "Allocator_Generic_10311bfb.h"
#include "Scene_GetTableValue_1025b580.h"
#include "operator_delete_10311bf0.h"

void YkWndTrackMenu_build_title_text(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[76];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 36;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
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
    uint32_t t23;
    uint32_t t24;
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
    case 0x101fe9deu: eax = in_eax; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101fe9de;
    case 0x101fe9ecu: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101fe9ec;
    case 0x101fe9f5u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101fe9f5;
    case 0x101fe9f7u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101fe9f7;
    case 0x101fe9fau: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101fe9fa;
    case 0x101fea1eu: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101fea1e;
    case 0x101fea2eu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101fea2e;
    default: break;
    }
E_101fe9a0:
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10152ef0u)(0xdu, 0x96u);
    t2 = machine_edx;
    t3 = (XI_GLOBAL(uint32_t, 0x1057847cu));
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-4)));
    t4 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10150ce0u)(t1, 2u);
    t5 = in_ecx;
    t6 = machine_edx;
    *out_edx = t6;
    t7 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10152ef0u)(0xcu, 0x54u);
    t8 = machine_edx;
    xi_st32(XI_PTR(unsigned char *, arg1) + (64), (uint32_t)(t7));
    t9 = xi_ld32(self + (20));
    xi_st8(self + (17), (uint8_t)(0xffu));
    if (t9 != 0u)
    {
        eax = t9;
        edx = t8;
    }
    else
    {
        eax = t9;
        edx = t8;
E_101fe9de:
        *out_eax = eax;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t10 = Allocator_Generic(0x68u, in_eax, edx, &pnx_callee_edx);
        t11 = machine_edx;
        if (t10 == 0u)
        {
            edx = t11;
E_101fe9f5:
            eax = 0u;
        }
        else
        {
            eax = t10;
            edx = t11;
E_101fe9ec:
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
            t12 = ((uint32_t (*)(void))(uintptr_t)0x101c8260u)();
            t13 = machine_edx;
            eax = t12;
            edx = t13;
        }
E_101fe9f7:
        xi_st32(self + (20), (uint32_t)(eax));
    }
E_101fe9fa:
    *out_eax = eax;
    *out_edx = edx;
    t14 = xi_ld32(self + (20));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t15 = ((uint32_t (*)(uint32_t))(uintptr_t)0x101c8290u)(0xau);
    t16 = in_ecx;
    t17 = machine_edx;
    t18 = Scene_GetTableValue(0x26u, t17, t17, &pnx_callee_edx);
    t19 = machine_edx;
    *out_edx = t19;
    t20 = xi_ld32(self + (20));
    ((uint32_t (*)(uint32_t))(uintptr_t)0x101c8380u)(t18);
    t21 = in_ecx;
    t22 = machine_edx;
    if (xi_ld32(self + (12)) == 0u)
    {
        eax = xi_ld32(self + (12));
        edx = t22;
    }
    else
    {
        eax = xi_ld32(self + (12));
        ecx = t21;
        edx = t22;
E_101fea1e:
        *out_eax = eax;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t23 = operator_delete(eax, in_eax);
        t24 = machine_edx;
        xi_st32(self + (12), (uint32_t)(0u));
        eax = t23;
        edx = t24;
    }
E_101fea2e:
    *out_esi = in_esi;
    *out_edx = edx;
    return;
}
