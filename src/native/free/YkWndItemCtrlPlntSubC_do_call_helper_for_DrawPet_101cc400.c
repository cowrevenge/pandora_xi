/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101cc400.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndItemCtrlPlntSubC_do_call_helper_for_DrawPet_101cc400.h"
#include "CTkSubWindow_CTkSubWindow_call_helper_for_DrawPet_101cc510.h"
#include "gcZoneDebugErrPrintFlgGet_100fcdc0.h"

uint32_t YkWndItemCtrlPlntSubC_do_call_helper_for_DrawPet(unsigned char *self, uint32_t in_eax, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t cf;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    const unsigned char *sp0 = pnx_sp0 + (0);
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (CTkSubWindow_CTkSubWindow_call_helper_for_DrawPet(in_eax, in_ecx, machine_edx), 0u);
    t2 = in_ecx;
    t3 = machine_edx;
    if (t1 != 0u)
    {
        ecx = t2;
        edx = t3;
        esi = t1;
        goto L_101cc410;
    }
    eax = t1;
    return eax & 0xffffff00u;
L_101cc410: ;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t4 = (gcZoneDebugErrPrintFlgGet(eax, ecx, edx, &pnx_callee_eax), 0u);
    t5 = in_ecx;
    t6 = machine_edx;
    if (t4 != 0u)
    {
        eax = t4;
        ecx = t5;
        edx = t6;
        goto L_101cc41d;
    }
    eax = t4;
    return eax & 0xffffff00u;
L_101cc41d: ;
    if (xi_ld16(XI_PTR(unsigned char *, esi) + (528)) == 0u)
    {
        esi = esi + 0x7cu;
    }
    else
    {
        esi = esi + 0x214u;
    }
    ebx = in_ebx;
L_101cc433: ;
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (0)) != xi_ld8(XI_PTR(unsigned char *, esi) + (0)))
    {
        cf = xi_ld8(XI_PTR(unsigned char *, eax) + (0)) < xi_ld8(XI_PTR(unsigned char *, esi) + (0));
        goto L_101cc461;
    }
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
    if ((uint8_t)ecx == 0u) goto L_101cc457;
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (1)) != xi_ld8(XI_PTR(unsigned char *, esi) + (1)))
    {
        cf = xi_ld8(XI_PTR(unsigned char *, eax) + (1)) < xi_ld8(XI_PTR(unsigned char *, esi) + (1));
        goto L_101cc461;
    }
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
    ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (1));
    if ((uint8_t)ecx != 0u)
    {
        eax = eax + 2u;
        esi = esi + 2u;
        goto L_101cc433;
    }
L_101cc457: ;
    return 1u;
L_101cc461: ;
    return (-cf + 1u - cf & 0xffffff00u) | -cf + 1u == cf;
    return eax;
}
