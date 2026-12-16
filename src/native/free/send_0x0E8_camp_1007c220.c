/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1007c220.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "send_0x0E8_camp_1007c220.h"
#include "KmItem_fn_100fc160_100fc160.h"
#include "YkMyroom_fn_101cc0d0_101cc0d0.h"
#include "cmd_parse_on_off_10079170.h"
#include "gcZoneFlgClear_100fc2b0.h"
#include "player_is_camping_flag_100882c0.h"

uint32_t send_0x0E8_camp(uint32_t arg3, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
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
    t1 = YkMyroom_fn_101cc0d0(XI_CAST(struct YkMyroom *, in_ecx), 0x60u, 0u, in_eax, 0u, in_ecx, in_edx, in_edx, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edx);
    t2 = machine_edx;
    if ((uint8_t)t1 == 0u)
    {
        edx = t2;
        goto L_1007c2df;
    }
    eax = t1;
    edx = t2;
    if ((XI_GLOBAL(uint16_t, 0x10485f7au)) != 0u)
    {
        eax = (eax & 0xffff0000u) | (XI_GLOBAL(uint16_t, 0x10485f7au));
        goto L_1007c246;
    }
    *out_edx = edx;
    return -arg3;
L_1007c246: ;
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint32_t)(int16_t)eax * 4u)) != 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint32_t)(int16_t)eax * 4u));
        eax = (uint32_t)(int16_t)eax;
        goto L_1007c25b;
    }
    *out_edx = edx;
    return -arg3;
L_1007c25b: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t3 = player_is_camping_flag(eax);
    t4 = machine_edx;
    if ((uint8_t)t3 == 0u)
    {
        edx = t4;
    }
    else
    {
        if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x10485f7au)) * 4u))) + (368)) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x10485f7au)) * 4u))) + (368));
            ecx = (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x10485f7au));
            edx = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x10485f7au)) * 4u));
            goto L_1007c287;
        }
        eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x10485f7au)) * 4u))) + (368));
        ecx = (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x10485f7au));
        edx = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x10485f7au)) * 4u));
        if (eax == 7u) goto L_1007c287;
        if (eax != 0x21u) goto L_1007c2de;
L_1007c287: ;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
        t5 = KmItem_fn_100fc160();
        t6 = in_ecx;
        t7 = machine_edx;
        if ((t5 & 0x80000u) == 0u)
        {
            eax = t5;
            ecx = t6;
            edx = t7;
        }
        else
        {
            ecx = t6;
            edx = t7;
            t8 = (XI_GLOBAL(uint32_t, 0x10456a28u));
            xi_st32(XI_PTR(unsigned char *, t8) + (24), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t8) + (24)) & 0xfffffff7u));
            *out_eax = t8;
            *out_ecx = ecx;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
            t9 = gcZoneFlgClear(0x80000u, &pnx_callee_edx);
            t10 = in_ecx;
            t11 = machine_edx;
            eax = t9;
            ecx = t10;
            edx = t11;
        }
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t12 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x100fc3c0u)(0xe8u, 0u, 0u);
        t13 = machine_edx;
        if (t12 == 0u)
        {
            edx = t13;
        }
        else
        {
            edx = t13;
            esi = t12;
            t14 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103551e0u))) + (4));
            *out_eax = (XI_GLOBAL(uint32_t, 0x103551e0u));
            *out_ecx = t14;
            *out_edx = edx;
            t15 = (XI_GLOBAL(uint32_t, 0x103551e0u));
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
            t16 = (cmd_parse_on_off(t14, &pnx_callee_eax), 0u);
            t17 = in_ecx;
            t18 = machine_edx;
            xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(t16));
            *out_edx = t18;
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-8)));
            ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x100fc4d0u)(esi, 8u, 0u);
            t19 = machine_edx;
            edx = t19;
        }
L_1007c2de: ;
    }
L_1007c2df: ;
    *out_edx = edx;
    return arg3;
    return eax;
}
