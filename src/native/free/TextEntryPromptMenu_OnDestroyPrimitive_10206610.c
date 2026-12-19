/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10206610.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TextEntryPromptMenu_OnDestroyPrimitive_10206610.h"
#include "YkWndPasswd_Clear_10206420.h"
#include "YkWndPasswd_OnDestroyPrimitive_102064f0.h"

void TextEntryPromptMenu_OnDestroyPrimitive(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    ;
    switch (pnx_entry)
    {
    case 0x1020661cu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); goto E_1020661c;
    case 0x1020662du: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); goto E_1020662d;
    default: break;
    }
E_10206610:
    *out_edx = in_edx;
    (YkWndPasswd_Clear((uint32_t *)(uintptr_t)(uintptr_t)(self)), 0u);
    t1 = (*out_ecx);
    t2 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, t1) + (56)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, t1) + (56));
        edx = t2;
        goto L_1020662d;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, t1) + (56));
    ecx = t1;
    edx = t2;
E_1020661c:
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (YkWndPasswd_OnDestroyPrimitive(0u, XI_CAST(unsigned char *, ecx), 0u, edx, in_esi, in_esi, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t3 = (*out_edx);
    t4 = (XI_GLOBAL(uint32_t, 0x1062193cu));
    xi_st8(XI_PTR(unsigned char *, t4) + (76), (uint8_t)(0u));
    *out_edx = t3;
    return;
L_1020662d: ;
E_1020662d:
    xi_st8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1062193cu))) + (76), (uint8_t)(0u));
    *out_edx = edx;
    return;
}
