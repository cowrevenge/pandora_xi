/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101da630.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndAuctionMain_OnKeyDown_101da630.h"
#include "StringPageDestroyAll_10152f20.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "TargetMenu_SetText_10150ce0.h"
#include "YkWndAuctionMain_fn_100dfa20_100dfa20.h"
#include "YkWndItem_Open_101f23a0.h"
#include "YmSePlayBeep_10037c50.h"

uint32_t YkWndAuctionMain_OnKeyDown(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
uint32_t eax = in_eax;
    uint32_t ecx;
    uint32_t edx = in_edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x101da638u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); goto E_101da638;
    case 0x101da640u: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); goto E_101da640;
    case 0x101da643u: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); goto E_101da643;
    case 0x101da646u: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); goto E_101da646;
    case 0x101da64fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_101da64f;
    case 0x101da657u: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); goto E_101da657;
    case 0x101da685u: ecx = (*out_ecx); in_edx = (*out_edx); goto E_101da685;
    case 0x101da698u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_101da698;
    default: break;
    }
E_101da630:
    if ((uint16_t)arg1 != 5u)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_101da698;
    }
E_101da638:
    if ((uint32_t)(int16_t)arg2 == 1u) goto L_101da685;
E_101da640:
    if ((uint32_t)(int16_t)arg2 == 2u) goto L_101da657;
E_101da643:
    if ((uint32_t)(int16_t)arg2 != 3u)
    {
        eax = (uint32_t)(int16_t)arg2 - 3u;
        edx = in_edx;
        goto L_101da698;
    }
E_101da646:
    *out_eax = (uint32_t)(int16_t)arg2 - 3u;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (YkWndAuctionMain_fn_100dfa20((pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if ((uint8_t)t1 != 0u)
    {
        eax = t1;
        edx = t3;
        goto L_101da698;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
E_101da64f:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t4 = YmSePlayBeep(XI_CAST(unsigned char *, ecx), edx, in_esi, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_edx);
    *out_edx = t5;
    return t4;
L_101da657: ;
E_101da657:
    *out_eax = (uint32_t)(int16_t)arg2 - 2u;
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t6 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0x12u, 0u, pnx_esp, 0xdu, 0x12u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t7 = (*out_edx);
    *out_edx = t7;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    TargetMenu_SetText(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057847cu))), t6, 2u, eax, edx, in_esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx));
    t8 = (*out_edx);
    *out_eax = (XI_GLOBAL(uint32_t, 0x10663440u));
    *out_edx = t8;
    t9 = (XI_GLOBAL(uint32_t, 0x10663440u));
    t10 = (YkWndItem_Open(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663740u))), t9, in_df, in_ebp, in_ebx, in_edi, in_esi, in_zf, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t11 = (*out_edx);
    *out_edx = t11;
    return t10;
L_101da685: ;
E_101da685:
    *out_eax = (uint32_t)(int16_t)arg2 - 1u;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t12 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x1037ef68u, 1u, 0u, in_edi, in_esi, in_zf, in_ebx, in_edi, in_esi, (pnx_esp - 0x10u), 0x1037ef68u, 1u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t13 = (*out_edx);
    eax = t12;
    edx = t13;
L_101da698: ;
E_101da698:
    *out_edx = edx;
    return eax;
}
