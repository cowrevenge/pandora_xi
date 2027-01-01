/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100fba40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StepCalc_100fba40.h"
#include "call_XiInfoRead_stub_10253640.h"
#include "call_XiInfoRead_stub_a_102536c0.h"
#include "enQueSet_100ddd20.h"
#include "fn_10312090_10312090.h"
#include "gcZoneSendQueSearch_100fc3c0.h"
#include "gcZone_set_pending_zone_id_100fa940.h"
#include "net_md5_of_two_buffers_100dd800.h"

uint32_t StepCalc(uint32_t arg4, uint32_t arg6, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_edi = 0u;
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
    uint32_t t20;
    uint32_t t21;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    t1 = gcZoneSendQueSearch(XI_CAST(unsigned char *, (*out_ecx)), 1u, 1u, reg_ebp, (*out_ecx), reg_edi, (*out_edx), (*out_edx), 0xau, &pnx_callee_eax, out_ecx, out_edx);
    if (t1 != 0u)
    {
        esi = t1;
        goto L_100fba5b;
    }
    eax = t1;
    return eax & 0xffffff00u;
L_100fba5b: ;
    t2 = xi_ld32(XI_PTR(unsigned char *, arg3 + 0x1098u));
    *out_eax = arg3 + 0x1048u;
    *out_ecx = t2;
    *out_edx = esi + 0x40u;
    t3 = net_md5_of_two_buffers(0xfu, arg3 + 0x1048u, t2, esi + 0x40u, 0x10u, arg2, (pnx_sp0_src - 0x24u), &pnx_callee_eax, out_edx);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if (t3 == 0x10u)
    {
        ecx = t4;
        edx = t5;
        goto L_100fba8b;
    }
    eax = t3;
    return eax & 0xffffff00u;
L_100fba8b: ;
    *out_ecx = ecx;
    fn_10312090(esi + 0x31u, arg2, 0xfu, esi + 0x31u, (*out_edx), out_edx);
    t6 = (*out_ecx);
    xi_st16(XI_PTR(unsigned char *, esi + 0x58u), (uint16_t)((uint8_t)arg4));
    xi_st32(XI_PTR(unsigned char *, esi + 0xcu), (uint32_t)(arg1));
    eax = arg6;
    ecx = esi - arg6;
    edx = esi - arg6 + 0x54u;
L_100fbab6: ;
    t7 = xi_ld8(XI_PTR(unsigned char *, eax));
    xi_st8(XI_PTR(unsigned char *, eax + edx), (uint8_t)((uint8_t)t7));
    if ((uint8_t)t7 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t7;
        goto L_100fbab6;
    }
    ecx = (ecx & 0xffffff00u) | t7;
    t8 = (XI_GLOBAL(uint16_t, 0x104df920u));
    xi_st16(XI_PTR(unsigned char *, esi + 6u), (uint16_t)((uint16_t)t8));
    t9 = (XI_GLOBAL(uint32_t, 0x104df924u));
    xi_st32(XI_PTR(unsigned char *, esi + 8u), (uint32_t)(t9));
    *out_eax = t9;
    *out_ecx = ecx;
    { *out_edx = (edx & 0xffff0000u) | t8; t10 = call_XiInfoRead_stub((*out_eax), out_ecx, out_edx); }
    t11 = (*out_ecx);
    t12 = (*out_edx);
    if (t10 != 0u)
    {
        eax = t10;
        ecx = t11;
        edx = t12;
        if (eax != 0xfffffffeu)
        {
            t13 = xi_ld16(XI_PTR(unsigned char *, eax));
            xi_st16(XI_PTR(unsigned char *, esi + 0x5au), (uint16_t)((uint16_t)t13));
            ecx = (ecx & 0xffff0000u) | t13;
        }
        else
        {
            xi_st16(XI_PTR(unsigned char *, esi + 0x5au), (uint16_t)(0xfffeu));
        }
    }
    else
    {
        eax = t10;
        ecx = t11;
        edx = t12;
        xi_st16(XI_PTR(unsigned char *, esi + 0x5au), (uint16_t)(0xffffu));
    }
    *out_eax = eax;
    *out_ecx = ecx;
    { *out_edx = edx; t14 = call_XiInfoRead_stub_a((*out_eax), out_ecx, out_edx); }
    t15 = (*out_ecx);
    t16 = (*out_edx);
    if (t14 == 0u)
    {
        ecx = t15;
        edx = t16;
    }
    else
    {
        eax = t14;
        ecx = t15;
        edx = t16;
        if (eax != 0xfffffffeu)
        {
            t17 = xi_ld16(XI_PTR(unsigned char *, eax));
            xi_st16(XI_PTR(unsigned char *, esi + 0x5au), (uint16_t)((uint16_t)t17));
            edx = (edx & 0xffff0000u) | t17;
        }
    }
    xi_st8(XI_PTR(unsigned char *, esi + 4u), (uint8_t)(0u));
    eax = 8u;
    ecx = ecx & 0xffffff00u;
L_100fbb17: ;
    if (eax + 1u < 0x5cu)
    {
        ecx = (ecx & 0xffffff00u) | (uint8_t)((uint8_t)ecx + xi_ld8(XI_PTR(unsigned char *, eax + esi)));
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax + esi));
        eax = eax + 1u;
        goto L_100fbb17;
    }
    ecx = (ecx & 0xffffff00u) | (uint8_t)((uint8_t)ecx + xi_ld8(XI_PTR(unsigned char *, eax + esi)));
    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax + esi));
    eax = eax + 1u;
    xi_st8(XI_PTR(unsigned char *, esi + 4u), (uint8_t)((uint8_t)ecx));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t18 = enQueSet(esi, 0x5cu, 0u, out_edx);
    t19 = (*out_ecx);
    t20 = (*out_edx);
    t21 = gcZone_set_pending_zone_id(2u, t18);
    return (t21 & 0xffffff00u) | 1u;
}
