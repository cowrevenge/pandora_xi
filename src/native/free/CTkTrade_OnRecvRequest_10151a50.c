/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10151a50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkTrade_OnRecvRequest_10151a50.h"
#include "CTkTrade_AddSystemMessage_10151ad0.h"
#include "CTkTrade_RequestExitTradeMode_10151d90.h"
#include "CTkTrade_TradeCancel_10151340.h"

uint32_t CTkTrade_OnRecvRequest(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x8u;
uint32_t eax = (*out_eax);
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    ;
    switch (pnx_entry)
    {
    case 0x10151a5eu: eax = (*out_eax); in_edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10151a5e;
    case 0x10151a68u: eax = (*out_eax); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10151a68;
    case 0x10151a6du: eax = (*out_eax); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10151a6d;
    case 0x10151a71u: eax = (*out_eax); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10151a71;
    case 0x10151a80u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10151a80;
    case 0x10151a83u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10151a83;
    case 0x10151a8du: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10151a8d;
    case 0x10151a92u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10151a92;
    case 0x10151a9au: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10151a9a;
    case 0x10151aa1u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10151aa1;
    case 0x10151aa3u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10151aa3;
    case 0x10151aabu: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10151aab;
    case 0x10151ab7u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10151ab7;
    case 0x10151ac1u: eax = (*out_eax); edx = (*out_edx); in_ebx = machine_ebx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10151ac1;
    default: break;
    }
E_10151a50:
    if ((arg1 & 0x838u) == 0u)
    {
        eax = arg1;
        edx = in_edx;
    }
    else
    {
E_10151a5e:
        if (xi_ld32(self + (112)) != 0u) goto L_10151a71;
        eax = xi_ld32(self + (112));
E_10151a68:
        t1 = xi_ld32(self + (120));
        if (t1 == 0u)
        {
            edx = in_edx;
            goto L_10151ab7;
        }
E_10151a6d:
        if (eax == 0u)
        {
            edx = in_edx;
            goto L_10151a83;
        }
L_10151a71: ;
E_10151a71:
        *out_ebx = 0u;
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);

        (CTkTrade_AddSystemMessage(0u, 0x1au, (uint32_t)(uintptr_t)(self + 0x6cu), (uint32_t)(uintptr_t)(self + 0x7cu), in_df, eax, in_ebp, in_edi, in_esi, in_edi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t2 = (*out_edx);
        edx = t2;
E_10151a80:
L_10151a83: ;
E_10151a83:
        if (xi_ld32(self + (192)) == 0u)
        {
            eax = xi_ld32(self + (192));
            goto L_10151aa3;
        }
        eax = xi_ld32(self + (192));
E_10151a8d:
        if (eax == 1u) goto L_10151aa3;
E_10151a92:
        *out_eax = eax;
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);

    t3 = (uint32_t)(uintptr_t)(CTkTrade_TradeCancel((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax)));
        t4 = (*out_edx);
        eax = t3;
        edx = t4;
E_10151a9a:
        *out_ebx = 0u;
        *out_eax = eax;
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);

        t5 = CTkTrade_RequestExitTradeMode(edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx));
        t6 = (*out_edx);
        eax = t5;
        edx = t6;
E_10151aa1:
L_10151aab: ;
E_10151aab:
        xi_st32(self + (116), (uint32_t)(0u));
        xi_st32(self + (120), (uint32_t)(0u));
        xi_st8(self + (156), (uint8_t)(0u));
L_10151ab7: ;
E_10151ab7:
        xi_st32(self + (196), (uint32_t)(0u));
        xi_st32(self + (40), (uint32_t)(0u));
    }
E_10151ac1:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
L_10151aa3: ;
E_10151aa3:
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;

    t7 = (uint32_t)(uintptr_t)(CTkTrade_TradeCancel((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax)));
    t8 = (*out_edx);
    eax = t7;
    edx = t8;
    goto L_10151aab;
}
