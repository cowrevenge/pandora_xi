/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026a3b0 */
#define XI_TYPED
#include "CMediaType_SetFormat_1026a3b0.h"
#include "CMediaType_AllocFormatBuffer_1026a430.h"

uintptr_t CMediaType_SetFormat(uint32_t pnx_entry, struct o_1026a3b0_1 *self, struct o_10001e70_v187 *arg1, uint32_t arg2, uint32_t in_df, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, struct o_1026a3b0_1 *machine_edi, uint32_t machine_esi, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t2;
    struct o_10001e70_v187 *t3;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1026a3c2;
        case 2:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1026a3c7;
        default:
            break;
    }
E_1026a3b0:;
    t1 = (XI_AT(-16) CMediaType_AllocFormatBuffer(0u, (struct o_1026a430_1 *)self, arg2, (uint32_t)eax, in_ebx, (uint32_t)edi, in_edx, esi, (uint32_t)edi, (struct o_1026a430_1 *)esi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t2 = (uint32_t)(*out_edx);
    if (t1 != 0)
    {
        edx = t2;
        goto L_1026a3c7;
    }
    eax = t1;
    edx = t2;
E_1026a3c2:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
L_1026a3c7:;
E_1026a3c7:;
    t3 = self->f_44;
    esi = (uintptr_t)arg1;
    edi = (uintptr_t)t3;
    ecx = arg2 >> 2u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ecx = arg2 & 3u;
    while ((uint32_t)ecx)
    {
        *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
    }
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return 1u;
    return eax;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMediaType_SetFormat(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) ((uint32_t)(uintptr_t)(XI_SP(a12) CMediaType_SetFormat(((a0) == 0x1026a3c2u ? 1u : (a0) == 0x1026a3c7u ? 2u : 0u), (struct o_1026a3b0_1 *)(uintptr_t)(a1), (struct o_10001e70_v187 *)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (a7), (a8), (a9), (struct o_1026a3b0_1 *)(uintptr_t)(a10), (a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16))))
