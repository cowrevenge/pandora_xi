/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10040ba0 */
#define XI_TYPED
#include "YmVumElem_OnDraw_10040ba0.h"
#include "CMoD3bElem_wraps_GetGlobalByte_10002d80.h"

/* not converted yet: CMoDistModelElem_DrawBatches */
#ifdef XI_JUDGE32
#include "CMoDistModelElem_DrawBatches_10040220.h"
#ifdef XI_STACK
#define CMoDistModelElem_DrawBatches(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14, a15, a16, a17, a18, a19, a20, a21) (CMoDistModelElem_DrawBatches)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21))
#else
#define CMoDistModelElem_DrawBatches(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14, a15, a16, a17, a18, a19, a20, a21) (CMoDistModelElem_DrawBatches)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21))
#endif
#else
extern void CMoDistModelElem_DrawBatches(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CMoDistModelElem_DrawBatches(sp, ...) (CMoDistModelElem_DrawBatches)(__VA_ARGS__)
#endif
/* not converted yet: CMoElemFamily_SharedEarlyExit */
#ifdef XI_JUDGE32
#include "CMoElemFamily_SharedEarlyExit_10040c20.h"
#ifdef XI_STACK
#define CMoElemFamily_SharedEarlyExit(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11) (CMoElemFamily_SharedEarlyExit)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11))
#else
#define CMoElemFamily_SharedEarlyExit(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11) (CMoElemFamily_SharedEarlyExit)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11))
#endif
#else
extern void CMoElemFamily_SharedEarlyExit(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define CMoElemFamily_SharedEarlyExit(sp, ...) (CMoElemFamily_SharedEarlyExit)(__VA_ARGS__)
#endif
uintptr_t YmVumElem_OnDraw(uint32_t pnx_entry, uintptr_t self, uintptr_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#else
    uintptr_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    double d3;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_esi = l_4;
            *out_esi = l_4;
            goto E_10040bad;
        case 2:
            eax = in_eax;
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_esi = l_4;
            *out_esi = l_4;
            goto E_10040bb7;
        case 3:
            eax = in_eax;
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_esi = l_4;
            *out_esi = l_4;
            goto E_10040bbb;
        case 4:
            eax = in_eax;
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_esi = l_4;
            *out_esi = l_4;
            goto E_10040bbd;
        case 5:
            eax = in_eax;
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_10040bc7;
        case 6:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_10040bd9;
        case 7:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_10040be3;
        case 8:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_10040beb;
        case 9:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_10040bf5;
        case 10:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_10040c06;
        case 11:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4;
            *out_esi = l_4;
            goto E_10040c15;
        default:
            break;
    }
    if (((struct o_10040ba0_1 *)self)->f_104 == 0)
    {
        eax = (uintptr_t)((struct o_10040ba0_1 *)self)->f_104;
        edx = in_edx;
        goto L_10040c15;
    }
E_10040bad:;
    if (((struct o_10040ba0_1 *)self)->f_fc == 0)
    {
    E_10040bbb:;
        eax = 0u;
    }
    else
    {
        eax = (uintptr_t)((struct o_10040ba0_1 *)self)->f_fc;
    E_10040bb7:;
        eax = (uintptr_t)(*((struct o_n17873 **)eax));
    }
E_10040bbd:;
    if (((int8_t)((struct o_10040ba0_v44 *)eax)->f_de) >= 0)
    {
        edx = in_edx;
        goto L_10040bd9;
    }
    ecx = ((uint32_t)self & 0xffffff00u) | ((struct o_10040ba0_v44 *)eax)->f_de;
E_10040bc7:;
    *out_edx = in_edx;
    t1 = CMoD3bElem_wraps_GetGlobalByte(eax, (*out_edx), pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx);
    t2 = (*out_edx);
    d3 = xi_fpop(pnx_st, pnx_top);
    if (d3 == ((double)g_103295d8))
    {
        eax = (t1 & 0xffff0000u) | ((uint16_t)xi_fsw(d3, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
        edx = t2;
        goto L_10040c15;
    }
    eax = (t1 & 0xffff0000u) | ((uint16_t)xi_fsw(d3, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
    edx = t2;
L_10040bd9:;
E_10040bd9:;
    if (((struct o_10040ba0_1 *)self)->f_179 == 0u)
    {
        goto L_10040beb;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10040ba0_1 *)self)->f_179;
E_10040be3:;
    *out_esi = in_esi;
    *out_edx = edx;
    return (CMoElemFamily_SharedEarlyExit(0, self, 0u, reg_ebp, reg_ebx, reg_edi, edx, (*out_esi), in_fswx, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
L_10040beb:;
E_10040beb:;
    if (((struct o_10040ba0_1 *)self)->f_104 == 0)
    {
        goto L_10040c06;
    }
    eax = (uintptr_t)((struct o_10040ba0_1 *)self)->f_104;
E_10040bf5:;
    *out_edx = edx;
    t4 = ((struct o_10004ed0_0 *)eax)->f_0;
    t5 = (CMoDistModelElem_DrawBatches(-16, 0x0u, t4, self, t4, reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), reg_ebp, reg_ebx, reg_edi, (*out_esi), (uintptr_t)(&g_1047bc0c), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
    t6 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t6;
    return t5;
L_10040c06:;
E_10040c06:;
    *out_edx = edx;
    t7 = (CMoDistModelElem_DrawBatches(-16, 0x0u, 0u, self, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), reg_ebp, reg_ebx, reg_edi, (*out_esi), (uintptr_t)(&g_1047bc0c), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
    t8 = (*out_edx);
    eax = t7;
    edx = t8;
L_10040c15:;
E_10040c15:;
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
}

#undef CMoDistModelElem_DrawBatches
#undef CMoElemFamily_SharedEarlyExit
#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmVumElem_OnDraw(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) ((uint32_t)(uintptr_t)(XI_SP(a10) YmVumElem_OnDraw(((a0) == 0x10040badu ? 1u : (a0) == 0x10040bb7u ? 2u : (a0) == 0x10040bbbu ? 3u : (a0) == 0x10040bbdu ? 4u : (a0) == 0x10040bc7u ? 5u : (a0) == 0x10040bd9u ? 6u : (a0) == 0x10040be3u ? 7u : (a0) == 0x10040bebu ? 8u : (a0) == 0x10040bf5u ? 9u : (a0) == 0x10040c06u ? 10u : (a0) == 0x10040c15u ? 11u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a11), (a12), (a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16))))
