/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10046380.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmElem_fn_10046380_10046380.h"
#include "XiZone_XiZone_GetAmbient_1018b9e0.h"
#include "XiZone_XiZone_GetFog_1018ba20.h"

uint32_t YmElem_fn_10046380(uint32_t in_df, uint32_t in_edi, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x20u;
uint32_t eax = 0u;
    uint32_t ecx;
    uint32_t edi;
    uint32_t loc_8;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x1047bbf8u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x1047bbdcu));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x1047bbe0u));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x24u);
    (XiZone_XiZone_GetFog(XI_CAST(struct XiZone *, (XI_GLOBAL(uint32_t, 0x1065cb04u))), 0u, 0u, 0x1047bbe0u, 0x1047bbdcu, 0x1047bbf8u, (pnx_sp0_src - 0x24u)), 0u);
    t1 = (*out_edx);
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    edi = 0x1047bc28u;
    eax = 0u;
    ecx = 0x11u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(pnx_sp0 + (-20), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x1047bbd8u));
    t2 = (XI_GLOBAL(uint32_t, 0x1065cb04u));
    XI_GLOBAL(uint32_t, 0x1047bc34u) = (uint32_t)(0x3f800000u);
;
    XI_GLOBAL(uint32_t, 0x1047bc30u) = (uint32_t)(0x3f800000u);
;
    XI_GLOBAL(uint32_t, 0x1047bc2cu) = (uint32_t)(0x3f800000u);
;
    XI_GLOBAL(uint32_t, 0x1047bc28u) = (uint32_t)(0x3f800000u);
;
    XI_GLOBAL(uint32_t, 0x1047bc44u) = (uint32_t)(0x3f333333u);
;
    XI_GLOBAL(uint32_t, 0x1047bc40u) = (uint32_t)(0x3f333333u);
;
    XI_GLOBAL(uint32_t, 0x1047bc3cu) = (uint32_t)(0x3f333333u);
;
    XI_GLOBAL(uint32_t, 0x1047bc38u) = (uint32_t)(0x3f333333u);
;
    XI_GLOBAL(uint32_t, 0x1047bc54u) = (uint32_t)(eax);
;
    XI_GLOBAL(uint32_t, 0x1047bc50u) = (uint32_t)(eax);
;
    XI_GLOBAL(uint32_t, 0x1047bc4cu) = (uint32_t)(eax);
;
    XI_GLOBAL(uint32_t, 0x1047bc48u) = (uint32_t)(eax);
;
    XI_GLOBAL(uint32_t, 0x1047bc68u) = (uint32_t)(0x42480000u);
;
    (XiZone_XiZone_GetAmbient(XI_CAST(struct XiZone *, t2), 0x1047bbd8u, eax, 0u, 0u, 0u, (pnx_sp0_src - 0x1cu)), 0u);
    t3 = (*out_ecx);
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-8), (uint32_t)((XI_GLOBAL(uint32_t, 0x1047bbd8u))));
    if ((XI_GLOBAL(uint8_t, 0x1047bbdau)) < 0x80u)
    {
        eax = ((XI_GLOBAL(uint32_t, 0x1047bbd8u)) & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x1047bbdau));
        ecx = (t3 & 0xffffff00u) | 0x80u;
        loc_8 = (XI_GLOBAL(uint32_t, 0x1047bbd8u));
        eax = (uint8_t)eax * 2u;
    }
    else
    {
        ecx = (t3 & 0xffffff00u) | 0x80u;
        loc_8 = (XI_GLOBAL(uint32_t, 0x1047bbd8u));
        eax = 0xffu;
    }
    xi_st8(pnx_sp0 + (-6), (uint8_t)((uint8_t)eax));
    if (xi_ld8(pnx_sp0 + (-7)) < (uint8_t)ecx)
    {
        eax = (uint8_t)xi_ld32(pnx_sp0 + (-7)) * 2u;
    }
    else
    {
        eax = 0xffu;
    }
    xi_st8(pnx_sp0 + (-7), (uint8_t)((uint8_t)eax));
    if (xi_ld8(pnx_sp0 + (-8)) < (uint8_t)ecx)
    {
        eax = (uint8_t)xi_ld32(pnx_sp0 + (-8)) * 2u;
    }
    else
    {
        eax = 0xffu;
    }
    xi_st8(pnx_sp0 + (-8), (uint8_t)((uint8_t)eax));
    if (xi_ld8(pnx_sp0 + (-5)) < (uint8_t)ecx) goto L_100464b2;
    xi_st8(pnx_sp0 + (-5), (uint8_t)(0xffu));
    t4 = xi_ld32(pnx_sp0 + (-8));
    XI_GLOBAL(uint32_t, 0x1047bbd8u) = (uint32_t)(t4);
;
    return (uint32_t)(eax);
L_100464b2: ;
    xi_st8(pnx_sp0 + (-5), (uint8_t)((uint8_t)((uint8_t)xi_ld32(pnx_sp0 + (-5)) * 2u)));
    t5 = xi_ld32(pnx_sp0 + (-8));
    XI_GLOBAL(uint32_t, 0x1047bbd8u) = (uint32_t)(t5);
;
    return (uint32_t)(eax);
}
