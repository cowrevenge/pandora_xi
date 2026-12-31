/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1007c2f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "cmdf_COM_SIT_1007c2f0.h"
#include "enQueSet_100ddd20.h"
#include "YkMyroom_fn_101cc0d0_101cc0d0.h"
#include "cmd_parse_on_off_10079170.h"
#include "gcZoneSendQueSearch_100fc3c0.h"
#include "player_is_camping_flag_100882c0.h"

uint32_t cmdf_COM_SIT(uint32_t arg3, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_ebx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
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
    t1 = YkMyroom_fn_101cc0d0(XI_CAST(struct YkMyroom *, (*out_ecx)), 0x50u, 0u, in_eax, 0u, in_edx, (pnx_esp - 0xcu), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t3 = player_is_camping_flag(eax);
    t4 = (*out_edx);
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
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t5 = gcZoneSendQueSearch(XI_CAST(unsigned char *, (*out_ecx)), 0u, 0u, 0u, (*out_ecx), 0u, edx, edx, 0xeau, out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t6 = (*out_edx);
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
            pnx_esp = pnx_sp0_src - 0x4u;
            t9 = (cmd_parse_on_off(t7, out_eax), (*out_eax));
            t10 = (*out_ecx);
            t11 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(t9));
            *out_edx = t11;
            pnx_esp = pnx_sp0_src - 0x4u;
            enQueSet(esi, 8u, 0u, &pnx_callee_edx);
            t12 = (*out_edx);
            edx = t12;
        }
L_1007c387: ;
    }
L_1007c388: ;
    *out_edx = edx;
    return arg3;
    return eax;
}
