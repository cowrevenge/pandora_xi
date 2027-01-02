/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102daf30 */
#define XI_TYPED
#include "D3DXCreateFont_102daf30.h"
#include "D3DXCreateFontIndirect_102dad5b.h"

uintptr_t D3DXCreateFont(uint32_t pnx_entry, void *self, struct o_n22814 **arg1, uintptr_t arg2, struct x_XiDateTime *arg3, uint32_t in_ebp, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct x_YmKeyFrame *)(uintptr_t)(xi_my + (-64)))
#else
    struct o_10005a40_v6732 l_4c;
    struct o_10005a40_v6732 l_48;
    struct o_10005a40_v6732 l_44;
    struct x_YmKeyFrame l_40;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebp = ((struct o_100013c0_t3 *)&l_40.p_3c)->f_0;
            *out_ebp = ((struct o_100013c0_t3 *)&l_40.p_3c)->f_0;
            goto E_102daf45;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebp = ((struct o_100013c0_t3 *)&l_40.p_3c)->f_0;
            *out_ebp = ((struct o_100013c0_t3 *)&l_40.p_3c)->f_0;
            goto E_102daf49;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebp = ((struct o_100013c0_t3 *)&l_40.p_3c)->f_0;
            *out_ebp = ((struct o_100013c0_t3 *)&l_40.p_3c)->f_0;
            goto E_102daf50;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebp = ((struct o_100013c0_t3 *)&l_40.p_3c)->f_0;
            *out_ebp = ((struct o_100013c0_t3 *)&l_40.p_3c)->f_0;
            goto E_102daf5f;
        default:
            break;
    }
    ((struct o_100013c0_t3 *)&l_40.p_3c)->f_0 = in_ebp;
    l_44.f_0 = (uintptr_t)(&l_40);
    l_48.f_0 = 0x3cu;
    l_4c.f_0 = arg2;
    *out_eax = (uintptr_t)(&l_40);
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = XI_CALL_AT(-64, (uintptr_t)g_10329060, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)arg2, (uintptr_t)0x3cu, (uintptr_t)(&l_40));
    t2 = (*out_ecx);
    t3 = (uint32_t)(*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_102daf45:;
    if (eax != 0)
    {
    E_102daf50:;
        l_44.f_0 = (uintptr_t)arg3;
        l_48.f_0 = (uintptr_t)(&l_40);
        l_4c.f_0 = (uintptr_t)arg1;
        *out_eax = (uintptr_t)(&l_40);
        *out_edx = (uint32_t)edx;
        t4 = (XI_AT(-80) D3DXCreateFontIndirect(((void *)(*out_ecx)), arg1, (struct o_10001520_v178 *)(&l_40), (struct o_10004ed0_0 *)arg3, 0u, reg_edi, (uint32_t)(*out_edx), reg_esi, &pnx_callee_eax, out_edx));
        t5 = (*out_edx);
        eax = t4;
        edx = t5;
    }
    else
    {
    E_102daf49:;
        eax = 0x8876086cu;
    }
E_102daf5f:;
    *out_edx = edx;
    return eax;
}

#undef l_40
#undef l_44
#undef l_48
#undef l_4c

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DXCreateFont(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a7) D3DXCreateFont(((a0) == 0x102daf45u ? 1u : (a0) == 0x102daf49u ? 2u : (a0) == 0x102daf50u ? 3u : (a0) == 0x102daf5fu ? 4u : 0u), (void *)(uintptr_t)(a1), (struct o_n22814 **)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (struct x_XiDateTime *)(uintptr_t)(a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
