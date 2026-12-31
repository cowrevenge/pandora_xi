/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a03c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "recv_0x033_eventstr_100a03c0.h"
#include "StringPageDestroyAll_10152f20.h"
#include "ChatLog_AddMessage_10127c00.h"
#include "EventLock_10123e60.h"
#include "InitEvent_100aed00.h"

uint32_t recv_0x033_eventstr(uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t arg_0xc, uint32_t arg_0xd, uint32_t arg_0xe, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x1cu;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx = in_edx;
    uint32_t esi = in_esi;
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
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebx));
    if ((XI_GLOBAL(uint8_t, 0x10487e48u)) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10487e48u));
        goto L_100a0401;
    }
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(12))));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x81u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(9u));
    arg_0xc = (uint32_t)(0xbfu);
    arg_0xd = (uint32_t)(0u);
    arg_0xe = (uint32_t)(0u);
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(12));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x20u);
    t1 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0x81u, 0u, pnx_esp, 9u, 0x81u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t2 = (*out_edx);
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t1));
    *out_ebx = 0u;
    pnx_esp = pnx_sp0_src - 0x14u;
    t3 = ChatLog_AddMessage(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578158u))), 1u, 0u, t1, (uint32_t)(pnx_sp0_src + (uint32_t)(12)), 0u, in_af, in_cf, in_df, in_ebp, in_ebx, in_edi, edx, esi, in_of, in_pf, in_sf, in_zf, in_ebp, in_ebx, in_edi, esi, (pnx_sp0_src - 0x1cu), out_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    *out_ebx = in_ebx;
    return t3 & 0xffffff00u;
L_100a0401: ;
    if (xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10456a28u)) + (0)) == 0x60u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10456a28u));
        goto L_100a0410;
    }
    *out_ebx = in_ebx;
    return eax & 0xffffff00u;
L_100a0410: ;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(1u));
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    EventLock(1u, eax);
    t4 = (*out_edx);
    t5 = arg_0xc;
    XI_GLOBAL(uint8_t, 0x10487e48u) = (uint8_t)(1u);
;
    t6 = xi_ld16(XI_PTR(unsigned char *, t5) + (14));
    XI_GLOBAL(uint16_t, 0x104804c4u) = (uint16_t)(0u);
;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp));
    XI_GLOBAL(uint16_t, 0x1047fb40u) = (uint16_t)((uint16_t)((t6 & 0xffff00ffu) | (t6 >> 8u | 0x20u) << 8u));
;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
    eax = 0u;
    ecx = t5 + 0x10u;
    esi = t5;
L_100a0442: ;
    xi_st32(XI_PTR(unsigned char *, 0x10488d08u + eax), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, ecx) + (0))));
    t7 = xi_ld32(XI_PTR(unsigned char *, ecx) + (4));
    xi_st32(XI_PTR(unsigned char *, 0x10488d0cu + eax), (uint32_t)(t7));
    t8 = xi_ld32(XI_PTR(unsigned char *, ecx) + (8));
    xi_st32(XI_PTR(unsigned char *, 0x10488d10u + eax), (uint32_t)(t8));
    t9 = xi_ld32(XI_PTR(unsigned char *, ecx) + (12));
    xi_st8(XI_PTR(unsigned char *, 0x10488d18u + eax), (uint8_t)(0u));
    xi_st32(XI_PTR(unsigned char *, 0x10488d14u + eax), (uint32_t)(t9));
    xi_st32(XI_PTR(unsigned char *, 0x104882b8u + eax), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, ecx) + (0))));
    t10 = xi_ld32(XI_PTR(unsigned char *, ecx) + (4));
    xi_st32(XI_PTR(unsigned char *, 0x104882bcu + eax), (uint32_t)(t10));
    t11 = xi_ld32(XI_PTR(unsigned char *, ecx) + (8));
    xi_st32(XI_PTR(unsigned char *, 0x104882c0u + eax), (uint32_t)(t11));
    t12 = xi_ld32(XI_PTR(unsigned char *, ecx) + (12));
    xi_st8(XI_PTR(unsigned char *, 0x10488c18u + eax + 0x100u), (uint8_t)(0u));
    xi_st32(XI_PTR(unsigned char *, 0x104882c4u + eax), (uint32_t)(t12));
    if ((int32_t)(eax + 0x100u) < 1024)
    {
        eax = eax + 0x100u;
        ecx = ecx + 0x10u;
        goto L_100a0442;
    }
    edx = 0x104882b8u + eax;
    eax = eax + 0x100u;
    if ((xi_ld8(XI_PTR(unsigned char *, esi) + (14)) & 8u) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (14));
    }
    else
    {
        eax = 0x10488800u;
        ecx = esi + 0x50u;
L_100a04aa: ;
        t13 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(t13));
        if ((int32_t)(eax + 4u) < (int32_t)0x10488820u)
        {
            eax = eax + 4u;
            ecx = ecx + 4u;
            goto L_100a04aa;
        }
        eax = eax + 4u;
        edx = t13;
    }
    t14 = (edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (246618));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t14));
    t15 = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi) + (10));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t15));
    t16 = ((XI_GLOBAL(uint32_t, 0x104dfd98u)) & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi) + (12));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t16));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t15));
    *out_eax = t15;
    *out_edx = t14;
    pnx_esp = pnx_sp0_src - 0x8u;
    t17 = InitEvent(t14, t15, t16, t15, 0u, 0u, in_edi, edx, esi, (pnx_esp - 0x14u), out_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t18 = (*out_edx);
    t19 = xi_ld16(XI_PTR(unsigned char *, esi) + (10));
    XI_GLOBAL(uint16_t, 0x10485f7cu) = (uint16_t)((uint16_t)t19);
;
    t20 = xi_ld16(XI_PTR(unsigned char *, esi) + (12));
    XI_GLOBAL(uint16_t, 0x1047fb3au) = (uint16_t)((uint16_t)t20);
;
    t21 = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
    XI_GLOBAL(uint32_t, 0x10480aa4u) = (uint32_t)(t21);
;
    t22 = xi_ld32(pnx_sp0 + (-8));
    XI_GLOBAL(uint16_t, 0x10482f1au) = (uint16_t)(xi_ld16(XI_PTR(unsigned char *, esi) + (8)));
;
    *out_ebx = xi_ld32(pnx_sp0 + (-4));
    *out_esi = t22;
    return (((t17 & 0xffff0000u) | t20) & 0xffffff00u) | 1u;
    return eax;
}
