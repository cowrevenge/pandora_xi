/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1007c390.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "send_0x113_sitchair_1007c390.h"
#include "enQueSet_100ddd20.h"
#include "XiAtelBuff_fn_10095790_10095790.h"
#include "YkMyroom_fn_101cc0d0_101cc0d0.h"
#include "cmd_parse_on_off_10079170.h"
#include "fn_103128b2_103128b2.h"
#include "gcZoneSendQueSearch_100fc3c0.h"
#include "player_is_camping_flag_100882c0.h"

uint32_t send_0x113_sitchair(unsigned char *self, uint32_t arg3, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_ebx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx = in_ebx;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = YkMyroom_fn_101cc0d0(XI_CAST(struct YkMyroom *, (*out_ecx)), 0x50u, 0u, in_eax, ebx, in_edx, (pnx_sp0_src - 0x20u), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    if ((uint8_t)t1 == 0u)
    {
        edx = t2;
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        goto L_1007c4dd;
    }
    eax = t1;
    edx = t2;
    if ((XI_GLOBAL(uint16_t, 0x10485f7au)) != 0u)
    {
        eax = (eax & 0xffff0000u) | (XI_GLOBAL(uint16_t, 0x10485f7au));
        goto L_1007c3c0;
    }
    *out_edx = edx;
    return -arg3;
L_1007c3c0: ;
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint32_t)(int16_t)eax * 4u)) != 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint32_t)(int16_t)eax * 4u));
        eax = (uint32_t)(int16_t)eax;
        goto L_1007c3da;
    }
    *out_edx = edx;
    return -arg3;
L_1007c3da: ;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x14u;
    t3 = player_is_camping_flag(eax);
    t4 = (*out_edx);
    if ((uint8_t)t3 == 0u)
    {
        edx = t4;
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        goto L_1007c4dd;
    }
    edx = t4;
    t5 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x10485f7au)) * 4u))) + (368));
    pnx_esp = pnx_sp0_src - 0x14u;
    t6 = XiAtelBuff_fn_10095790(XI_CAST(struct XiAtelBuff *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x10485f7au)) * 4u))), t5);
    if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x10485f7au)) * 4u))) + (444)) == 0x17u)
    {
        edx = (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x10485f7au));
    loc_4 = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffffu) | xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x10485f7au)) * 4u))) + (444)) << 0x18u);
        goto L_1007c4dd;
    }
    edx = (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x10485f7au));
    ebx = (in_ebx & 0xffffff00u) | (uint8_t)t6;
    esi = t5;
    loc_4 = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffffu) | xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x10485f7au)) * 4u))) + (444)) << 0x18u);
    if (esi == 0u) goto L_1007c42f;
    if ((uint8_t)ebx == 0u) goto L_1007c4dd;
L_1007c42f: ;
    t7 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103551e0u))) + (4));
    *out_ecx = (XI_GLOBAL(uint32_t, 0x103551e0u));
    *out_edx = edx;
    t8 = (XI_GLOBAL(uint32_t, 0x103551e0u));
    pnx_esp = pnx_sp0_src - 0x14u;
    t9 = (cmd_parse_on_off(t7, out_eax), (*out_eax));
    t10 = (*out_ecx);
    t11 = (*out_edx);
    if (t9 == 1u)
    {
        eax = t9 - 1u;
        ecx = t10;
        edx = t11;
        ebp = t9;
        goto L_1007c496;
    }
    eax = t9 - 1u;
    ecx = t10;
    edx = t11;
    ebp = t9;
    esi = t7;
    if (eax == 1u)
    {
        eax = eax - 1u;
        goto L_1007c488;
    }
    eax = eax - 1u;
    if (esi == 0u)
    {
        edi = 0u;
    }
    else
    {
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x14u;
        t12 = (fn_103128b2(esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx)), 0u);
        t13 = (*out_ecx);
        t14 = (*out_edx);
        if ((int32_t)t12 < 0)
        {
            eax = t12;
            ecx = t13;
            edx = t14;
            goto L_1007c463;
        }
        eax = t12;
        ecx = t13;
        edx = t14;
        edi = t12;
        if ((int32_t)edi <= 20) goto L_1007c465;
L_1007c463: ;
        edi = 0u;
    }
L_1007c465: ;
    if ((uint8_t)ebx == 0u) goto L_1007c4a4;
L_1007c469: ;
    if (loc_4 >> 0x18u != 0x18u)
    {
        eax = (eax & 0xffffff00u) | loc_4 >> 0x18u;
        goto L_1007c4a8;
    }
    t15 = (XI_GLOBAL(uint16_t, 0x10485f7au));
    xi_st8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint32_t)(int16_t)t15 * 4u))) + (444), (uint8_t)(0x19u));
    edx = (uint32_t)(int16_t)t15;
L_1007c4b5: ;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x14u;
    t16 = gcZoneSendQueSearch(XI_CAST(unsigned char *, (*out_ecx)), 0u, 0u, 0u, (*out_ecx), edi, edx, edx, 0x113u, out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t17 = (*out_ecx);
    t18 = (*out_edx);
    if (t16 == 0u)
    {
        edx = t18;
    }
    else
    {
        eax = t16;
        ecx = t17;
        edx = t18;
        xi_st32(XI_PTR(unsigned char *, eax) + (4), (uint32_t)(ebp));
        xi_st32(XI_PTR(unsigned char *, eax) + (8), (uint32_t)(edi));
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x14u;
        enQueSet(eax, 0xcu, 0u, &pnx_callee_edx);
        t19 = (*out_edx);
        edx = t19;
    }
L_1007c4dd: ;
    *out_edx = edx;
    return arg3;
L_1007c488: ;
    if ((uint8_t)ebx != 0u)
    {
        edi = 0u;
        goto L_1007c469;
    }
    *out_edx = edx;
    return arg3;
L_1007c496: ;
    if ((uint8_t)ebx == 0u)
    {
        edi = 0u;
        goto L_1007c4a4;
    }
    *out_edx = edx;
    return arg3;
L_1007c4a4: ;
    eax = (eax & 0xffffff00u) | loc_4 >> 0x18u;
L_1007c4a8: ;
    if ((uint8_t)eax == 0x19u) goto L_1007c4b0;
    if ((uint8_t)eax != 0x1au) goto L_1007c4b5;
L_1007c4b0: ;
    if (ebp != 2u) goto L_1007c4dd;
    goto L_1007c4b5;
    return eax;
}
