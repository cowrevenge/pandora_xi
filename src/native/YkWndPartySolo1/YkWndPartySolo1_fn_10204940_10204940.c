/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10204940.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndPartySolo1_fn_10204940_10204940.h"
#include "YkPartyListBase_IsParty_102031f0.h"
#include "YkWndListItem_Set_101f4b20.h"
#include "chat_get_channel_label_string_101cbc10.h"
#include "gcGroupChangeSet2_10203190.h"

uint32_t YkWndPartySolo1_fn_10204940(struct YkWndPartySolo1 *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t cf;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_14;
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
    if ((XI_GLOBAL(uint32_t, 0x106643a8u)) != 0u)
    {
        esi = (XI_GLOBAL(uint32_t, 0x106643a8u));
        goto L_10204957;
    }
    return in_eax & 0xffffff00u;
L_10204957: ;
    t1 = xi_ld32(XI_PTR(unsigned char *, arg2) + (28));
    *out_ebx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = YkPartyListBase_IsParty(t1, 1u, 1u, t1, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_edx));
    t3 = (*out_edx);
    if ((uint8_t)t2 != 0u)
    {
        edx = t3;
        goto L_10204974;
    }
    eax = t2;
    edx = t3;
    *out_ebx = in_ebx;
    *out_edx = edx;
    return eax;
L_10204974: ;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t4 = (gcGroupChangeSet2(&pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (t4 == 0u)
    {
        eax = t4;
        edx = t6;
    }
    else
    {
        eax = t4;
        ecx = t5;
        edx = t6;
        eax = eax + 2u;
        esi = arg2 + 8u;
L_1020498a: ;
        if (xi_ld8(XI_PTR(unsigned char *, eax) + (0)) != xi_ld8(XI_PTR(unsigned char *, esi) + (0)))
        {
            edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
            cf = xi_ld8(XI_PTR(unsigned char *, eax) + (0)) < xi_ld8(XI_PTR(unsigned char *, esi) + (0));
            goto L_102049ae;
        }
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
        if ((uint8_t)ecx == 0u) goto L_102049aa;
        if (xi_ld8(XI_PTR(unsigned char *, eax) + (1)) != xi_ld8(XI_PTR(unsigned char *, esi) + (1)))
        {
            edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
            cf = xi_ld8(XI_PTR(unsigned char *, eax) + (1)) < xi_ld8(XI_PTR(unsigned char *, esi) + (1));
            goto L_102049ae;
        }
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
        if ((uint8_t)ecx != 0u)
        {
            eax = eax + 2u;
            esi = esi + 2u;
            goto L_1020498a;
        }
L_102049aa: ;
        eax = 0u;
L_102049b3: ;
        if (eax == 0u)
        {
            t7 = (self->field_0x898);
            *out_eax = t7;
            pnx_esp = pnx_sp0_src - 0x10u;
            t8 = (YkWndListItem_Set(XI_CAST(unsigned char *, arg1), 0u, 0xeu, t7, 0x80808080u, edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t9 = (*out_edx);
            eax = t8;
            edx = t9;
        }
    }
    if (xi_ld8(XI_PTR(unsigned char *, arg2) + (38)) < 0xau) goto L_102049e7;
    if ((xi_ld32(XI_PTR(unsigned char *, arg2) + (52)) >> 8u & 0x40u) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg2) + (52));
        goto L_102049e7;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg2) + (52));
    loc_14 = 0x80808080u;
L_102049f0: ;
    pnx_esp = pnx_sp0_src - 0x10u;
    (YkWndListItem_Set(XI_CAST(unsigned char *, arg1), 2u, 0x25u, arg2 + 8u, loc_14, edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t10 = (*out_edx);
    *out_eax = arg2 + 4u;
    t11 = (YkWndListItem_Set(XI_CAST(unsigned char *, arg1), 1u, 0x10u, arg2 + 4u, 0x80808080u, t10, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t12 = (*out_edx);
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u)
    {
        eax = t11;
        edx = t12;
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        if (xi_ld32(XI_PTR(unsigned char *, ecx) + (246608)) == xi_ld16(XI_PTR(unsigned char *, arg2) + (44)))
        {
            eax = xi_ld16(XI_PTR(unsigned char *, arg2) + (44));
            edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (246608));
        }
        else
        {
            eax = xi_ld16(XI_PTR(unsigned char *, arg2) + (44));
            edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (246608));
            *out_ebx = (uint32_t)(uintptr_t)(self);
            *out_eax = eax;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x10u;
            t13 = (chat_get_channel_label_string(XI_CAST(unsigned char *, (*out_ecx)), eax, 0u, edx, (pnx_esp - 0x14u), eax, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t14 = (*out_edx);
            pnx_esp = pnx_sp0_src - 0xcu;
            t15 = (YkWndListItem_Set(XI_CAST(unsigned char *, arg1), 3u, 0x23u, t13, 0x80808080u, t14, (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t16 = (*out_edx);
            eax = t15;
            edx = t16;
        }
    }
    *out_ebx = in_ebx;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_102049ae: ;
    eax = -cf + 1u - cf;
    goto L_102049b3;
L_102049e7: ;
    edx = arg2 + 8u;
    loc_14 = 0x80404040u;
    goto L_102049f0;
    return eax;
}
