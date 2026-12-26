/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1009fed0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "recv_0x058_assist_1009fed0.h"
#include "CKaTarget_CheckValidChar_10157c60.h"
#include "CTkInputCtrl_FreeNotice_10157660.h"
#include "menu_fulllog_fn_101cc4f0_101cc4f0.h"

uint32_t recv_0x058_assist(uint32_t arg3, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = menu_fulllog_fn_101cc4f0();
    t2 = (*out_edx);
    if (t1 == 0u)
    {
        eax = t1;
        edx = t2;
        goto L_1009ffb9;
    }
    edx = t2;
    edi = t1;
    if (xi_ld32(XI_PTR(unsigned char *, edi) + (120)) != xi_ld32(XI_PTR(unsigned char *, arg3) + (4)))
    {
        eax = arg3;
        goto L_1009ffb9;
    }
    if (xi_ld32(XI_PTR(unsigned char *, arg3) + (8)) == 0u)
    {
        eax = arg3;
        goto L_1009ffb9;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, arg3) + (8));
    esi = 0u;
L_1009fefe: ;
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + esi * 4u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + esi * 4u));
        goto L_1009ff1c;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + esi * 4u));
    if (!(xi_ld32(XI_PTR(unsigned char *, eax) + (288)) >> 9u & 1u))
    {
        edx = xi_ld32(XI_PTR(unsigned char *, eax) + (288)) >> 9u;
        goto L_1009ff1c;
    }
    edx = xi_ld32(XI_PTR(unsigned char *, eax) + (288)) >> 9u;
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (120)) == ecx) goto L_1009ff2a;
L_1009ff1c: ;
    if ((int32_t)(esi + 1u) < 2304)
    {
        esi = esi + 1u;
        goto L_1009fefe;
    }
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_1009ff2a: ;
    if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + esi * 4u))) + (238)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + esi * 4u));
        goto L_1009ff5d;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + esi * 4u));
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + esi * 4u))) + (238));
    if ((uint8_t)ecx == 2u) goto L_1009ff5d;
    if ((uint8_t)ecx == 6u) goto L_1009ff5d;
    if ((uint8_t)ecx == 7u) goto L_1009ff5d;
    if ((uint8_t)ecx != 1u) goto L_1009ffb9;
    if (!(xi_ld32(XI_PTR(unsigned char *, eax) + (288)) >> 0xdu & 1u)) goto L_1009ffb9;
L_1009ff5d: ;
    t3 = xi_ld32(XI_PTR(unsigned char *, eax) + (120));
    t4 = xi_ld32(XI_PTR(unsigned char *, eax) + (116));
    *out_edx = t3;
    pnx_esp = pnx_sp0_src - 0x8u;
    t5 = CKaTarget_CheckValidChar(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057876cu))), t4, t3, 1u, esi, (pnx_esp - 0x14u));
    t6 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + esi * 4u))) + (288)) >> 0xdu & 1u)
    {
        eax = t5;
        edx = t6;
        goto L_1009ffa5;
    }
    eax = t5;
    edx = t6;
    esi = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + esi * 4u));
    if (xi_ld8(XI_PTR(unsigned char *, edi) + (511)) < 8u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi) + (511));
        goto L_1009ffb9;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi) + (511));
    if ((uint8_t)eax > 9u) goto L_1009ffb9;
    if (xi_ld8(XI_PTR(unsigned char *, esi) + (511)) < 8u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (511));
        goto L_1009ffb9;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (511));
    if ((uint8_t)eax > 9u) goto L_1009ffb9;
L_1009ffa5: ;
    if (xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057876cu))) + (81)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057876cu))) + (81));
    }
    else
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057876cu))) + (81));
        ecx = (XI_GLOBAL(uint32_t, 0x1057876cu));
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x8u;
        t7 = (CTkInputCtrl_FreeNotice(XI_CAST(unsigned char *, ecx), 1u, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t8 = (*out_edx);
        eax = t7;
        edx = t8;
    }
L_1009ffb9: ;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
