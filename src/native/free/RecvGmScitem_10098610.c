/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10098610.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "RecvGmScitem_10098610.h"
#include "ChatLog_AddMessage_10127c00.h"
#include "RecvGmScitem_forward_helper_100ae390.h"
#include "fn_10312031_10312031.h"

uint32_t RecvGmScitem(uint32_t arg3, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[376];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 336;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_104;
    uint32_t loc_108;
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
;
    xi_st32(pnx_sp0 + (-272), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-276), (uint32_t)(in_esi));
    xi_st8(pnx_sp0 + (-268), (uint8_t)(0xbfu));
    xi_st8(pnx_sp0 + (-267), (uint8_t)(0u));
    xi_st8(pnx_sp0 + (-266), (uint8_t)(0u));
    t1 = (in_eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg3) + (88));
    if ((uint16_t)t1 >= 8u)
    {
        eax = t1;
        edx = in_edx;
        ebp = in_ebp;
        edi = in_edi;
    }
    else
    {
        ebx = (uint16_t)t1 << 4u;
        xi_st32(pnx_sp0 + (-280), (uint32_t)(in_ebp));
        xi_st32(pnx_sp0 + (-284), (uint32_t)(in_edi));
        t2 = xi_ld32(XI_PTR(unsigned char *, arg3) + (68));
        xi_st32(pnx_sp0 + (-288), (uint32_t)(t2));
        xi_st32(pnx_sp0 + (-292), (uint32_t)(arg3 + 0x48u));
        xi_st32(pnx_sp0 + (-296), (uint32_t)(0x1035bb2cu));
        xi_st32(pnx_sp0 + (-300), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
        *out_ebx = ebx;
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256));
        xi_st32(pnx_sp0 + (-308), xi_ld32(pnx_sp0 + (-280)));
        fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))), 0x1035bb2cu, arg3 + 0x48u, eax, ebp, ecx, edx, esi, edx, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t3 = (*out_edx);
        xi_st32(pnx_sp0 + (-288), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-292), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-296), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-300), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-268))));
        xi_st32(pnx_sp0 + (-304), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
        *out_ebx = ebx;
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-268));
        t4 = (XI_GLOBAL(uint32_t, 0x10578158u));
        xi_st32(pnx_sp0 + (280), xi_ld32(pnx_sp0 + (-284)));
        t5 = ChatLog_AddMessage(0u, XI_CAST(unsigned char *, t4), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-268)), 0u, 1u, 0u, in_af, in_cf, in_df, eax, ebp, ebx, t4, edi, edx, esi, in_of, in_pf, in_sf, in_zf, ebp, ebx, edi, edx, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t6 = (*out_ecx);
        xi_st32(pnx_sp0 + (-260), (uint32_t)(arg3 + 4u));
        eax = t5;
        ecx = t6;
        ebp = 0u;
        esi = arg3 + 4u;
        edi = ebx << 5u;
        loc_104 = arg3 + 4u;
L_1009868c: ;
        xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-264), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0))));
        edx = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        loc_108 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        esi = 0u;
L_10098694: ;
        if (loc_108 & 1u)
        {
            t7 = ebp * 0x20u + ebx * 0x20u + esi;
            xi_st32(pnx_sp0 + (-288), (uint32_t)(t7));
            *out_eax = t7;
            xi_st32(pnx_sp0 + (284), xi_ld32(pnx_sp0 + (-284)));
            t8 = (RecvGmScitem_forward_helper(ecx, t7), 0u);
            xi_st32(pnx_sp0 + (-292), (uint32_t)(t8));
            xi_st32(pnx_sp0 + (-296), (uint32_t)(edi + esi));
            xi_st32(pnx_sp0 + (-300), (uint32_t)(0x1035bb20u));
            xi_st32(pnx_sp0 + (-304), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
            *out_ebx = ebx;
            *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256));
            fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))), 0x1035bb20u, edi + esi, eax, ebp, ecx, edx, esi, edx, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t9 = (*out_edx);
            xi_st32(pnx_sp0 + (-288), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-292), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-296), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-300), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-268))));
            xi_st32(pnx_sp0 + (-304), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
            *out_ebx = ebx;
            *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-268));
            t10 = (XI_GLOBAL(uint32_t, 0x10578158u));
            t11 = ChatLog_AddMessage(0u, XI_CAST(unsigned char *, t10), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-268)), 0u, 1u, 0u, in_af, in_cf, in_df, eax, ebp, ebx, t10, edi, edx, esi, in_of, in_pf, in_sf, in_zf, ebp, ebx, edi, edx, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t12 = (*out_ecx);
            eax = t11;
            ecx = t12;
        }
        xi_st32(pnx_sp0 + (-264), (uint32_t)(loc_108 >> 1u));
        if ((int32_t)(esi + 1u) < 32)
        {
            edx = loc_108 >> 1u;
            esi = esi + 1u;
            loc_108 = loc_108 >> 1u;
            goto L_10098694;
        }
        edx = loc_108 >> 1u;
        xi_st32(pnx_sp0 + (-260), (uint32_t)(loc_104 + 4u));
        if ((int32_t)(ebp + 1u) < 16)
        {
            ebp = ebp + 1u;
            esi = loc_104 + 4u;
            edi = edi + 0x20u;
            loc_104 = loc_104 + 4u;
            goto L_1009868c;
        }
        ebp = xi_ld32(pnx_sp0 + (-280));
        edi = xi_ld32(pnx_sp0 + (-284));
    }
    *out_ebx = in_ebx;
    *out_edi = edi;
    *out_ebp = ebp;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
