/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1008e290.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelBuff_ActorInfoSet_1008e290.h"
#include "NetCellFont_SelectNext_100e8c70.h"
#include "YkWndPartyLeader1_fn_100e8b80_100e8b80.h"
#include "menu_fulllog_fn_101cc4f0_101cc4f0.h"
#include "menu_raid2_fn_101cc550_101cc550.h"

uint32_t XiAtelBuff_ActorInfoSet(uint32_t param_1, uint32_t in_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_eax = in_eax;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t in0_esi = (*out_esi);
    uint32_t in_esi = in0_esi;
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

    xi_st32(XI_PTR(unsigned char *, param_1 + 0x1d0u), (uint32_t)(0u));
    *out_edx = in_edx;
    t1 = menu_fulllog_fn_101cc4f0();
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    if (xi_ld8(XI_PTR(unsigned char *, param_1 + 0x1ffu)) < 2u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, eax + 0x78u));
    }
    else
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, eax + 0x78u));
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, param_1 + 0x1ffu));
        if ((uint8_t)eax <= 0x63u)
        {
            t3 = (xi_ld32(XI_PTR(unsigned char *, param_1 + 0x1d0u)) & 0xffff00ffu) | (uint32_t)(uint8_t)(xi_ld32(XI_PTR(unsigned char *, param_1 + 0x1d0u)) >> 8u | 4u) << 8u;
            xi_st32(XI_PTR(unsigned char *, param_1 + 0x1d0u), (uint32_t)(t3));
        }
    }
    if (ecx != xi_ld32(XI_PTR(unsigned char *, param_1 + 0x78u)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, param_1 + 0x78u));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, param_1 + 0x78u));
        t4 = (xi_ld32(XI_PTR(unsigned char *, param_1 + 0x1d0u)) & 0xffff00ffu) | (uint32_t)(uint8_t)(xi_ld32(XI_PTR(unsigned char *, param_1 + 0x1d0u)) >> 8u | 2u) << 8u;
        xi_st32(XI_PTR(unsigned char *, param_1 + 0x1d0u), (uint32_t)(t4));
        ecx = t4;
    }
    if ((eax & 0xff000000u) != 0u) goto L_1008e2e9;
    eax = (xi_ld32(XI_PTR(unsigned char *, param_1 + 0x1d0u)) & 0xffffff00u) | (uint8_t)(xi_ld32(XI_PTR(unsigned char *, param_1 + 0x1d0u)) | 1u);
L_1008e349: ;
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x1d0u), (uint32_t)(eax));
L_1008e34f: ;
    if (xi_ld8(XI_PTR(unsigned char *, param_1 + 0xeeu)) != 3u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, param_1 + 0xeeu));
    }
    else
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, param_1 + 0xeeu));
        t10 = xi_ld32(XI_PTR(unsigned char *, param_1 + 0x1d0u));
        xi_st32(XI_PTR(unsigned char *, param_1 + 0x1d0u), (uint32_t)(t10 | 0x20u));
    }
    if ((uint8_t)eax == 5u)
    {
        t11 = (xi_ld32(XI_PTR(unsigned char *, param_1 + 0x1d0u)) & 0xffffff00u) | (uint8_t)(xi_ld32(XI_PTR(unsigned char *, param_1 + 0x1d0u)) | 0x80u);
        xi_st32(XI_PTR(unsigned char *, param_1 + 0x1d0u), (uint32_t)(t11));
        ecx = t11;
    }
    if ((uint8_t)eax == 4u)
    {
        t12 = (xi_ld32(XI_PTR(unsigned char *, param_1 + 0x1d0u)) & 0xffffff00u) | (uint8_t)(xi_ld32(XI_PTR(unsigned char *, param_1 + 0x1d0u)) | 0x40u);
        xi_st32(XI_PTR(unsigned char *, param_1 + 0x1d0u), (uint32_t)(t12));
        eax = t12;
    }
    reg_eax = eax;
    *out_edx = edx;
    t13 = YkWndPartyLeader1_fn_100e8b80(0u, 0u, out_ecx, out_edx);
    t14 = (*out_ecx);
    t15 = (*out_edx);
    eax = t13;
    ecx = t14;
    edx = t15;
    if (eax == 0u) goto L_1008e3b4;
L_1008e393: ;
    if (xi_ld32(XI_PTR(unsigned char *, eax + 0x14u)) != xi_ld32(XI_PTR(unsigned char *, param_1 + 0x78u)))
    {
        edx = xi_ld32(XI_PTR(unsigned char *, eax + 0x14u));
        eax = xi_ld32(XI_PTR(unsigned char *, param_1 + 0x78u));
    }
    else
    {
        edx = xi_ld32(XI_PTR(unsigned char *, eax + 0x14u));
        t16 = (xi_ld32(XI_PTR(unsigned char *, param_1 + 0x1d0u)) & 0xffffff00u) | (uint8_t)(xi_ld32(XI_PTR(unsigned char *, param_1 + 0x1d0u)) | 4u);
        xi_st32(XI_PTR(unsigned char *, param_1 + 0x1d0u), (uint32_t)(t16));
        eax = t16;
    }
    reg_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t17 = NetCellFont_SelectNext((*out_edx), (*out_edx), &pnx_callee_eax, out_edx);
    t18 = (*out_ecx);
    t19 = (*out_edx);
    eax = t17;
    ecx = t18;
    edx = t19;
    if (eax != 0u) goto L_1008e393;
L_1008e3b4: ;
    reg_eax = eax;
    *out_edx = edx;
    t20 = YkWndPartyLeader1_fn_100e8b80(0u, 5u, out_ecx, out_edx);
    t21 = (*out_edx);
    eax = t20;
    edx = t21;
    if (eax == 0u) goto L_1008e3e3;
L_1008e3c2: ;
    if (xi_ld32(XI_PTR(unsigned char *, eax + 0x14u)) != xi_ld32(XI_PTR(unsigned char *, param_1 + 0x78u)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, eax + 0x14u));
        ecx = xi_ld32(XI_PTR(unsigned char *, param_1 + 0x78u));
    }
    else
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, param_1 + 0x78u));
        t22 = (xi_ld32(XI_PTR(unsigned char *, param_1 + 0x1d0u)) & 0xffffff00u) | (uint8_t)(xi_ld32(XI_PTR(unsigned char *, param_1 + 0x1d0u)) | 8u);
        xi_st32(XI_PTR(unsigned char *, param_1 + 0x1d0u), (uint32_t)(t22));
        eax = t22;
    }
    reg_eax = eax;
    *out_edx = edx;
    t23 = NetCellFont_SelectNext((*out_edx), (*out_edx), &pnx_callee_eax, out_edx);
    t24 = (*out_edx);
    eax = t23;
    edx = t24;
    if (eax != 0u) goto L_1008e3c2;
L_1008e3e3: ;
    *out_esi = in_esi;
    return eax;
L_1008e2e9: ;
    if ((xi_ld32(XI_PTR(unsigned char *, param_1 + 0x120u)) >> 8u & 0x20u) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, param_1 + 0x1d0u));
        eax = (eax & 0xffffff00u) | (uint8_t)(eax | 2u);
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, param_1 + 0x1d0u));
        eax = (eax & 0xffffff00u) | (uint8_t)(eax | 0x10u);
    }
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x1d0u), (uint32_t)(eax));
    t5 = xi_ld32(XI_PTR(unsigned char *, param_1 + 0x12cu));
    if (!(t5 >> 0xdu & 1u))
    {
        eax = t5;
        ecx = t5 >> 0xdu;
    }
    else
    {
        eax = t5;
        t6 = (xi_ld32(XI_PTR(unsigned char *, param_1 + 0x1d0u)) & 0xffff00ffu) | (uint32_t)(uint8_t)(xi_ld32(XI_PTR(unsigned char *, param_1 + 0x1d0u)) >> 8u | 1u) << 8u;
        xi_st32(XI_PTR(unsigned char *, param_1 + 0x1d0u), (uint32_t)(t6));
        ecx = t6;
    }
    if (!(eax >> 0x16u & 1u))
    {
        eax = eax >> 0x16u;
        goto L_1008e337;
    }
    eax = (xi_ld32(XI_PTR(unsigned char *, param_1 + 0x1d0u)) & 0xffff00ffu) | (uint32_t)(uint8_t)(xi_ld32(XI_PTR(unsigned char *, param_1 + 0x1d0u)) >> 8u | 0x10u) << 8u;
    goto L_1008e349;
L_1008e337: ;
    *out_ecx = ecx;
    *out_edx = edx;
    t7 = menu_raid2_fn_101cc550(eax, out_ecx, out_edx);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    eax = t7;
    ecx = t8;
    edx = t9;
    if (eax != param_1) goto L_1008e34f;
    eax = (xi_ld32(XI_PTR(unsigned char *, param_1 + 0x1d0u)) & 0xffff00ffu) | (uint32_t)(uint8_t)(xi_ld32(XI_PTR(unsigned char *, param_1 + 0x1d0u)) >> 8u | 8u) << 8u;
    goto L_1008e349;
    return 0u;
}
