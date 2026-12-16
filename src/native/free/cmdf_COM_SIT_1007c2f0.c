/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1007c2f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "cmdf_COM_SIT_1007c2f0.h"
#include "YkMyroom_fn_101cc0d0_101cc0d0.h"
#include "cmd_parse_on_off_10079170.h"
#include "player_is_camping_flag_100882c0.h"

uint32_t cmdf_COM_SIT(uint32_t arg3, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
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
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = YkMyroom_fn_101cc0d0(XI_CAST(struct YkMyroom *, in_ecx), 0x50u, 0u, in_eax, 0u, in_ecx, in_edx, in_edx, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edx);
    t2 = machine_edx;
    if ((uint8_t)t1 == 0u)
    {
        edx = t2;
        goto L_1007c388;
    }
    eax = t1;
    edx = t2;
    if ((XI_GLOBAL(uint16_t, 0x10485f7au)) != 0u)
    {
        eax = (eax & 0xffff0000u) | (XI_GLOBAL(uint16_t, 0x10485f7au));
        goto L_1007c316;
    }
    *out_edx = edx;
    return -arg3;
L_1007c316: ;
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint32_t)(int16_t)eax * 4u)) != 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint32_t)(int16_t)eax * 4u));
        eax = (uint32_t)(int16_t)eax;
        goto L_1007c32b;
    }
    *out_edx = edx;
    return -arg3;
L_1007c32b: ;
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
            goto L_1007c352;
        }
        eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x10485f7au)) * 4u))) + (368));
        ecx = (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x10485f7au));
        edx = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x10485f7au)) * 4u));
        if (eax != 0x2fu) goto L_1007c387;
L_1007c352: ;
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
        t5 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x100fc3c0u)(0xeau, 0u, 0u);
        t6 = machine_edx;
        if (t5 == 0u)
        {
            edx = t6;
        }
        else
        {
            edx = t6;
            esi = t5;
            t7 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103551e0u))) + (4));
            *out_eax = (XI_GLOBAL(uint32_t, 0x103551e0u));
            *out_ecx = t7;
            *out_edx = edx;
            t8 = (XI_GLOBAL(uint32_t, 0x103551e0u));
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
            t9 = (cmd_parse_on_off(t7, &pnx_callee_eax), 0u);
            t10 = in_ecx;
            t11 = machine_edx;
            xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(t9));
            *out_edx = t11;
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-8)));
            ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x100fc4d0u)(esi, 8u, 0u);
            t12 = machine_edx;
            edx = t12;
        }
L_1007c387: ;
    }
L_1007c388: ;
    *out_edx = edx;
    return arg3;
    return eax;
}
