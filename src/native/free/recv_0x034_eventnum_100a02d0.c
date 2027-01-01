/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a02d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "recv_0x034_eventnum_100a02d0.h"
#include "StringPageDestroyAll_10152f20.h"
#include "ChatLog_AddMessage_10127c00.h"
#include "EventLock_10123e60.h"
#include "InitEvent_100aed00.h"

uint32_t recv_0x034_eventnum(unsigned char *self, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t arg_0xc, uint32_t arg_0xd, uint32_t arg_0xe, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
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
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    if ((XI_GLOBAL(uint8_t, 0x10487e48u)) == 0u) goto L_100a0310;
    ecx = ((uint32_t)(uintptr_t)(self) & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10487e48u));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(1u));
    arg_0xc = (arg_0xc & ~(0xffu << 8)) | ((uint32_t)(uint8_t)(0u) << 8);
    arg_0xc = (arg_0xc & ~(0xffu << 16)) | ((uint32_t)(uint8_t)(0u) << 16);
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(12))));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x81u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(9u));
    arg_0xc = (arg_0xc & ~(0xffu << 0)) | ((uint32_t)(uint8_t)(0xbfu) << 0);
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(12));
    *out_edx = in_edx;
    t1 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x81u, (*out_edx), (pnx_sp0_src - 0x1cu), 9u, 0x81u, &pnx_callee_eax, out_ecx, out_edx);
    t2 = (*out_edx);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t1));
    { pnx_callee_eax = (*out_eax); t3 = ChatLog_AddMessage(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578158u))), 1u, 0u, t1, (uint32_t)(pnx_sp0_src + (uint32_t)(12)), 0u, in_af, in_cf, in_df, reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, reg_ebp, reg_ebx, reg_edi, (*out_esi), (pnx_sp0_src - 0x18u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    return t3 & 0xffffff00u;
L_100a0310: ;
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u)))) == 0x60u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10456a28u));
        goto L_100a031e;
    }
    return 0u;
L_100a031e: ;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(1u));
    *out_edx = in_edx;
    t4 = EventLock(1u, 0u);
    t5 = (*out_edx);
    t6 = arg_0xc;
    XI_GLOBAL(uint8_t, 0x10487e48u) = (uint8_t)(1u);
    XI_GLOBAL(uint16_t, 0x1047fb40u) = (uint16_t)((xi_ld16(XI_PTR(unsigned char *, t6 + 0x2eu)) & 0xffff00ffu) | (xi_ld16(XI_PTR(unsigned char *, t6 + 0x2eu)) >> 8u | 0x20u) << 8u);
    XI_GLOBAL(uint16_t, 0x104804c4u) = (uint16_t)(xi_ld16(XI_PTR(unsigned char *, t6 + 0x32u)));
    eax = 0x10488800u;
    ecx = t6 + 8u;
    esi = t6;
L_100a0354: ;
    t7 = xi_ld32(XI_PTR(unsigned char *, ecx));
    xi_st32(XI_PTR(unsigned char *, eax), (uint32_t)(t7));
    if ((int32_t)(eax + 4u) < (int32_t)0x10488820u)
    {
        eax = eax + 4u;
        ecx = ecx + 4u;
        goto L_100a0354;
    }
    ecx = ecx + 4u;
    edx = t7;
    t8 = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x3c35au));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t8));
    t9 = (edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi + 0x30u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t9));
    t10 = ((XI_GLOBAL(uint32_t, 0x104dfd98u)) & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi + 0x2cu));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t10));
    t11 = (t8 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi + 0x2au));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t11));
    *out_eax = t10;
    *out_edx = t9;
    t12 = InitEvent(t8, t11, t10, t9, in_df, reg_ebx, reg_edi, (*out_edx), (*out_esi), (pnx_sp0_src - 0x18u), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx);
    t13 = (*out_edx);
    t14 = xi_ld16(XI_PTR(unsigned char *, esi + 0x2au));
    XI_GLOBAL(uint16_t, 0x10485f7cu) = (uint16_t)((uint16_t)t14);
    t15 = xi_ld16(XI_PTR(unsigned char *, esi + 0x2cu));
    XI_GLOBAL(uint16_t, 0x1047fb3au) = (uint16_t)((uint16_t)t15);
    t16 = xi_ld32(XI_PTR(unsigned char *, esi + 4u));
    XI_GLOBAL(uint32_t, 0x10480aa4u) = (uint32_t)(t16);
    XI_GLOBAL(uint16_t, 0x10482f1au) = (uint16_t)(xi_ld16(XI_PTR(unsigned char *, esi + 0x28u)));
    *out_esi = xi_ld32(pnx_sp0 + (-4));
    return (((t12 & 0xffff0000u) | t15) & 0xffffff00u) | 1u;
}
