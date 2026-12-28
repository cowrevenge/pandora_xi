/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100fb920.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcZoneCreate_100fb920.h"
#include "call_XiInfoRead_stub_10253640.h"
#include "call_XiInfoRead_stub_a_102536c0.h"
#include "enQueSet_100ddd20.h"
#include "fn_10312090_10312090.h"
#include "gcZoneSendQueSearch_100fc3c0.h"
#include "gcZone_set_pending_zone_id_100fa940.h"
#include "net_md5_of_two_buffers_100dd800.h"

uint32_t gcZoneCreate(uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx = (*out_edx);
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = gcZoneSendQueSearch(XI_CAST(unsigned char *, (*out_ecx)), 0xau, 1u, 1u, (*out_ecx), 0u, edx, edx, 0xau, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    if (t1 != 0u)
    {
        esi = t1;
        goto L_100fb93b;
    }
    eax = t1;
    return eax & 0xffffff00u;
L_100fb93b: ;
    t2 = xi_ld32(XI_PTR(unsigned char *, arg3) + (4248));
    *out_eax = arg3 + 0x1048u;
    *out_ecx = t2;
    *out_edx = esi + 0x40u;
    pnx_esp = pnx_sp0_src - 0x8u;
    t3 = net_md5_of_two_buffers(esi + 0x40u, 0x10u, arg2, 0xfu, arg3 + 0x1048u, t2, (pnx_esp - 0x1cu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if (t3 == 0x10u)
    {
        ecx = t4;
        edx = t5;
        goto L_100fb96b;
    }
    eax = t3;
    return eax & 0xffffff00u;
L_100fb96b: ;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    *out_eax = fn_10312090(esi + 0x31u, arg2, 0xfu, esi + 0x31u, (*out_edx), (uint32_t *)(uintptr_t)(out_edx));
    t6 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, esi) + (12), (uint32_t)(arg1));
    xi_st16(XI_PTR(unsigned char *, esi) + (88), (uint16_t)((uint8_t)arg4));
    *out_ecx = esi + 0x22u;
    pnx_esp = pnx_sp0_src - 0x8u;
    *out_eax = fn_10312090(esi + 0x22u, arg5, 0xfu, arg5, (*out_edx), (uint32_t *)(uintptr_t)(out_edx));
    t7 = (*out_ecx);
    xi_st8(XI_PTR(unsigned char *, esi) + (48), (uint8_t)(0u));
    eax = arg6;
    ecx = t7;
    edx = esi - arg6 + 0x54u;
L_100fb9aa: ;
    t8 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    xi_st8(XI_PTR(unsigned char *, eax + edx), (uint8_t)((uint8_t)t8));
    if ((uint8_t)t8 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t8;
        goto L_100fb9aa;
    }
    ecx = (ecx & 0xffffff00u) | t8;
    xi_st32(XI_PTR(unsigned char *, esi) + (80), (uint32_t)(arg7));
    t9 = (XI_GLOBAL(uint16_t, 0x104df920u));
    xi_st16(XI_PTR(unsigned char *, esi) + (6), (uint16_t)((uint16_t)t9));
    t10 = (XI_GLOBAL(uint32_t, 0x104df924u));
    xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(t10));
    *out_eax = arg7;
    *out_ecx = (ecx & 0xffff0000u) | t9;
    pnx_esp = pnx_sp0_src - 0x14u;
    t11 = (call_XiInfoRead_stub((*out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t12 = (*out_ecx);
    t13 = (*out_edx);
    if (t11 != 0u)
    {
        eax = t11;
        ecx = t12;
        edx = t13;
        if (eax != 0xfffffffeu)
        {
            t14 = xi_ld16(XI_PTR(unsigned char *, eax) + (0));
            xi_st16(XI_PTR(unsigned char *, esi) + (90), (uint16_t)((uint16_t)t14));
            eax = (eax & 0xffff0000u) | t14;
        }
        else
        {
            xi_st16(XI_PTR(unsigned char *, esi) + (90), (uint16_t)(0xfffeu));
        }
    }
    else
    {
        eax = t11;
        ecx = t12;
        edx = t13;
        xi_st16(XI_PTR(unsigned char *, esi) + (90), (uint16_t)(0xffffu));
    }
    *out_eax = eax;
    *out_ecx = ecx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t15 = (call_XiInfoRead_stub_a((*out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t16 = (*out_ecx);
    t17 = (*out_edx);
    if (t15 == 0u)
    {
        ecx = t16;
        edx = t17;
    }
    else
    {
        eax = t15;
        ecx = t16;
        edx = t17;
        if (eax != 0xfffffffeu)
        {
            t18 = xi_ld16(XI_PTR(unsigned char *, eax) + (0));
            xi_st16(XI_PTR(unsigned char *, esi) + (90), (uint16_t)((uint16_t)t18));
            ecx = (ecx & 0xffff0000u) | t18;
        }
    }
    xi_st8(XI_PTR(unsigned char *, esi) + (4), (uint8_t)(0u));
    eax = 8u;
    ecx = ecx & 0xffffff00u;
L_100fba13: ;
    if (eax + 1u < 0x5cu)
    {
        ecx = (ecx & 0xffffff00u) | (uint8_t)((uint8_t)ecx + xi_ld8(XI_PTR(unsigned char *, eax + esi)));
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax + esi));
        eax = eax + 1u;
        goto L_100fba13;
    }
    ecx = (ecx & 0xffffff00u) | (uint8_t)((uint8_t)ecx + xi_ld8(XI_PTR(unsigned char *, eax + esi)));
    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax + esi));
    eax = eax + 1u;
    xi_st8(XI_PTR(unsigned char *, esi) + (4), (uint8_t)((uint8_t)ecx));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t19 = (enQueSet(esi, 0x5cu, 0u, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t20 = (*out_ecx);
    t21 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0x8u;
    t22 = (gcZone_set_pending_zone_id((uint32_t)(uint16_t)(1u)), 0u);
    return (t22 & 0xffffff00u) | 1u;
    return eax;
}
