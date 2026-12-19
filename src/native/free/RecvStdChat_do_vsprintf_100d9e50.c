/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100d9e50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "RecvStdChat_do_vsprintf_100d9e50.h"
#include "ChatLog_AddMessage_10127c00.h"
#include "XiEvent_CreateAndAddIfListNotEmpty_100ad660.h"
#include "YkRecvCallBack_wraps_sqPlayOnlineVulgarReplaceOffensiveWord_wrapper_101ba200.h"
#include "battle_message_dispatch_by_kind_100964a0.h"
#include "fn_10314982_10314982.h"
#include "fn_10315210_10315210.h"

uint32_t RecvStdChat_do_vsprintf(uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[612];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 572;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_1f8;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
;
    if (xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10456a28u)) + (0)) == 0x60u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10456a28u)) + (0));
        goto L_100d9e6b;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10456a28u)) + (0));
    if (eax != 0x70u)
    {
        ebx = in_ebx;
        esi = in_esi;
        goto L_100da0dc;
    }
L_100d9e6b: ;
    xi_st32(pnx_sp0 + (-508), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-512), (uint32_t)(in_esi));
    if (!(arg2 & 1u))
    {
        loc_1f8 = xi_ld32(pnx_sp0 + (-504)) & 0xffff00ffu;
    }
    else
    {
        loc_1f8 = xi_ld32(pnx_sp0 + (-504)) & 0xffff00ffu;
        loc_1f8 = (loc_1f8 & 0xffff00ffu) | 0x8000u;
    }
    if ((uint8_t)arg1 > 0x29u)
    {
        loc_1f8 = loc_1f8 & 0xff00ffffu;
        goto L_100d9f99;
    }
    loc_1f8 = loc_1f8 & 0xff00ffffu;
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x100da0e8u + xi_ld8(XI_PTR(unsigned char *, 0x100da138u + (uint8_t)arg1)) * 4u));
    switch (t1 - XI_RD)
    {
    case 0x100d9eafu: goto L_100d9eaf;
    case 0x100d9ebeu: goto L_100d9ebe;
    case 0x100d9ecdu: goto L_100d9ecd;
    case 0x100d9edcu: goto L_100d9edc;
    case 0x100d9eebu: goto L_100d9eeb;
    case 0x100d9efau: goto L_100d9efa;
    case 0x100d9f09u: goto L_100d9f09;
    case 0x100d9f18u: goto L_100d9f18;
    case 0x100d9f24u: goto L_100d9f24;
    case 0x100d9f30u: goto L_100d9f30;
    case 0x100d9f3cu: goto L_100d9f3c;
    case 0x100d9f48u: goto L_100d9f48;
    case 0x100d9f54u: goto L_100d9f54;
    case 0x100d9f60u: goto L_100d9f60;
    case 0x100d9f6cu: goto L_100d9f6c;
    case 0x100d9f78u: goto L_100d9f78;
    case 0x100d9f7fu: goto L_100d9f7f;
    case 0x100d9f86u: goto L_100d9f86;
    case 0x100d9f92u: goto L_100d9f92;
    case 0x100d9f99u: goto L_100d9f99;
    default: XI_TRAP(0x100d9ea8u, "switch");
    }
    return 0;
L_100d9eaf: ;
    esi = 1u;
    loc_1f8 = (loc_1f8 & 0xffffff00u) | 9u;
L_100d9fa3: ;
    xi_st32(pnx_sp0 + (-516), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (28))));
    xi_st32(pnx_sp0 + (-520), (uint32_t)(arg6));
    xi_st32(pnx_sp0 + (-524), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-500))));
    *out_ebx = arg1;
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-500));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (28));
    xi_st32(pnx_sp0 + (-544), xi_ld32(pnx_sp0 + (-504)));
    fn_10314982((uint32_t)(uintptr_t)(pnx_sp0 + (-500)), XI_CAST(unsigned char *, arg6), (uint32_t)(uintptr_t)(pnx_sp0 + (28)), in_esi, in_ebx, eax, 0u, ecx, edx, esi, edx, esi, &pnx_callee_eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if ((uint8_t)arg1 < 0x22u)
    {
        ecx = t2;
        edx = t3;
    }
    else
    {
        ecx = t2;
        edx = t3;
        if ((uint8_t)arg1 <= 0x23u)
        {
            xi_st32(pnx_sp0 + (-516), (uint32_t)(0xefu));
            xi_st32(pnx_sp0 + (-520), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-500))));
            *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-500));
            xi_st32(pnx_sp0 + (504), xi_ld32(pnx_sp0 + (-508)));
            t4 = fn_10315210(ecx, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-500))), 0xefu, xi_ld32(pnx_sp0 + (-512)), eax, ebx, ecx, edx, esi, ebx, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t5 = (*out_ecx);
            t6 = (*out_edx);
            if (t4 == 0u)
            {
                ecx = t5;
                edx = t6;
            }
            else
            {
                eax = t4;
                ecx = t5;
                edx = t6;
                if (xi_ld8(XI_PTR(unsigned char *, eax) + (1)) >= 0x2fu)
                {
                    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
                    if ((uint8_t)eax < 0x4du)
                    {
                        loc_1f8 = (xi_ld32(pnx_sp0 + (-504)) & 0xffff00ffu) | (xi_ld8(pnx_sp0 + (-503)) | 0x20u) << 8u;
                    }
                }
            }
        }
    }
    if ((uint16_t)arg3 == 0u) goto L_100da085;
    xi_st32(pnx_sp0 + (-516), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-520), (uint32_t)((uint16_t)arg3));
    xi_st32(pnx_sp0 + (508), xi_ld32(pnx_sp0 + (-512)));
    t7 = battle_message_dispatch_by_kind((uint16_t)arg3, arg4, edx, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    if (t7 == 0u) goto L_100da0da;
    eax = t7;
    if (arg5 != 0u)
    {
        xi_st32(pnx_sp0 + (-516), (uint32_t)(in_edi));
        ecx = arg5;
        edi = 5u;
L_100da048: ;
        xi_st32(XI_PTR(unsigned char *, 0x10487020u + ecx - arg5), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, ecx) + (0))));
        xi_st32(XI_PTR(unsigned char *, 0x10488800u + ecx - arg5), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, ecx) + (0))));
        if (edi != 1u)
        {
            ecx = ecx + 4u;
            edi = edi - 1u;
            goto L_100da048;
        }
    }
    xi_st32(pnx_sp0 + (-516), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-500))));
    xi_st32(pnx_sp0 + (-520), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-524), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-528), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-504))));
    xi_st32(pnx_sp0 + (-532), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-536), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-540), (uint32_t)(0x103d3c84u));
    xi_st32(pnx_sp0 + (512), xi_ld32(pnx_sp0 + (-512)));
    (XiEvent_CreateAndAddIfListNotEmpty(XI_CAST(unsigned char *, 0x103d3c84u), eax, 1u, (uint32_t)(uintptr_t)(pnx_sp0 + (-504)), 0u, 0u, (uint32_t)(uintptr_t)(pnx_sp0 + (-500)), eax, ecx, edx, eax, edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    *out_ebx = xi_ld32(pnx_sp0 + (-508));
    *out_esi = xi_ld32(pnx_sp0 + (-512));
    return 1u;
L_100d9ebe: ;
    esi = 1u;
    loc_1f8 = (loc_1f8 & 0xffffff00u) | 0xau;
    goto L_100d9fa3;
L_100d9ecd: ;
    esi = 1u;
    loc_1f8 = (loc_1f8 & 0xffffff00u) | 0xbu;
    goto L_100d9fa3;
L_100d9edc: ;
    esi = 1u;
    loc_1f8 = (loc_1f8 & 0xffffff00u) | 0xdcu;
    goto L_100d9fa3;
L_100d9eeb: ;
    esi = 1u;
    loc_1f8 = (loc_1f8 & 0xffffff00u) | 0xdeu;
    goto L_100d9fa3;
L_100d9efa: ;
    esi = 1u;
    loc_1f8 = (loc_1f8 & 0xffffff00u) | 0xcu;
    goto L_100d9fa3;
L_100d9f09: ;
    esi = 1u;
    loc_1f8 = (loc_1f8 & 0xffffff00u) | 0xdu;
    goto L_100d9fa3;
L_100d9f18: ;
    esi = 1u;
    loc_1f8 = (loc_1f8 & 0xffffff00u) | 0xeu;
    goto L_100d9fa3;
L_100d9f24: ;
    esi = 1u;
    loc_1f8 = (loc_1f8 & 0xffffff00u) | 0xd6u;
    goto L_100d9fa3;
L_100d9f30: ;
    esi = 1u;
    loc_1f8 = (loc_1f8 & 0xffffff00u) | 0xd4u;
    goto L_100d9fa3;
L_100d9f3c: ;
    esi = 2u;
    loc_1f8 = (loc_1f8 & 0xffffff00u) | 9u;
L_100d9f9e: ;
    loc_1f8 = (loc_1f8 & 0xffff00ffu) | (uint8_t)(loc_1f8 >> 8u | 0x40u) << 8u;
    goto L_100d9fa3;
L_100d9f48: ;
    esi = 2u;
    loc_1f8 = (loc_1f8 & 0xffffff00u) | 0xdu;
    goto L_100d9f9e;
L_100d9f54: ;
    esi = 2u;
    loc_1f8 = (loc_1f8 & 0xffffff00u) | 0xeu;
    goto L_100d9f9e;
L_100d9f60: ;
    esi = 2u;
    loc_1f8 = (loc_1f8 & 0xffffff00u) | 0xd6u;
    goto L_100d9f9e;
L_100d9f6c: ;
    esi = 2u;
    loc_1f8 = (loc_1f8 & 0xffffff00u) | 0xau;
    goto L_100d9f9e;
L_100d9f78: ;
    esi = 0u;
    loc_1f8 = (loc_1f8 & 0xffffff00u) | 0xc8u;
    goto L_100d9f9e;
L_100d9f7f: ;
    esi = 0u;
    loc_1f8 = (loc_1f8 & 0xffffff00u) | 0xc9u;
    goto L_100d9f9e;
L_100d9f86: ;
    esi = 1u;
    loc_1f8 = (loc_1f8 & 0xffffff00u) | 0xfu;
    goto L_100d9fa3;
L_100d9f92: ;
    esi = 0u;
    loc_1f8 = loc_1f8 & 0xffffff00u;
    goto L_100d9fa3;
L_100d9f99: ;
    esi = 0u;
    loc_1f8 = (loc_1f8 & 0xffffff00u) | 0x79u;
    goto L_100d9f9e;
L_100da085: ;
    if (esi == 1u) goto L_100da091;
    esi = esi - 1u;
    if (esi != 1u) goto L_100da0bf;
    eax = arg3;
    edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-500));
L_100da0b6: ;
    xi_st32(pnx_sp0 + (-516), (uint32_t)(edx));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (512), xi_ld32(pnx_sp0 + (-512)));
    (YkRecvCallBack_wraps_sqPlayOnlineVulgarReplaceOffensiveWord_wrapper(edx, eax, (*out_ecx), (*out_edx), &pnx_callee_eax), 0u);
    t8 = (*out_edx);
    edx = t8;
L_100da0bf: ;
    xi_st32(pnx_sp0 + (-516), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-520), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-524), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-528), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-504))));
    xi_st32(pnx_sp0 + (-532), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-500))));
    *out_ebx = arg1;
    xi_st32(pnx_sp0 + (512), xi_ld32(pnx_sp0 + (-512)));
    ChatLog_AddMessage(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578158u))), (uint32_t)(uintptr_t)(pnx_sp0 + (-500)), (uint32_t)(uintptr_t)(pnx_sp0 + (-504)), 0u, 1u, 0u, in_af, in_cf, in_df, eax, in_ebp, ebx, (XI_GLOBAL(uint32_t, 0x10578158u)), edi, edx, esi, in_of, in_pf, in_sf, in_zf, in_ebp, ebx, edi, edx, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
L_100da0da: ;
    ebx = xi_ld32(pnx_sp0 + (-508));
    esi = xi_ld32(pnx_sp0 + (-512));
L_100da0dc: ;
    *out_ebx = ebx;
    *out_esi = esi;
    return 1u;
L_100da091: ;
    if (xi_ld8(pnx_sp0 + (-500)) == 0u)
    {
        eax = (arg3 & 0xffffff00u) | xi_ld8(pnx_sp0 + (-500));
        ecx = 0u;
        edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-500));
        goto L_100da0b6;
    }
    eax = (arg3 & 0xffffff00u) | xi_ld8(pnx_sp0 + (-500));
    ecx = 0u;
L_100da09f: ;
    if ((uint8_t)eax == 0x3au) goto L_100da0b2;
    if ((uint8_t)eax == 0x20u) goto L_100da0b2;
    if (xi_ld8(XI_PTR(unsigned char *, ecx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-499)))) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-499))));
        ecx = ecx + 1u;
        goto L_100da09f;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-499))));
    ecx = ecx + 1u;
    edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-500));
    goto L_100da0b6;
L_100da0b2: ;
    edx = ecx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-500));
    goto L_100da0b6;
    return eax;
}
