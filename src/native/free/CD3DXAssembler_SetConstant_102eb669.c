/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102eb669 */
#define XI_TYPED
#include "CD3DXAssembler_SetConstant_102eb669.h"

/* not converted yet: CD3DXAssembler_Error */
#ifdef XI_JUDGE32
#include "CD3DXAssembler_Error_102ea931.h"
#ifdef XI_STACK
#define CD3DXAssembler_Error(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a18, a19, a20, a21, a22, a23, ...) ((uintptr_t)(uint32_t)(CD3DXAssembler_Error)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23)))
#else
#define CD3DXAssembler_Error(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a18, a19, a20, a21, a22, a23, ...) ((uintptr_t)(uint32_t)(CD3DXAssembler_Error)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23)))
#endif
#else
extern uintptr_t CD3DXAssembler_Error(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define CD3DXAssembler_Error(sp, ...) (CD3DXAssembler_Error)(__VA_ARGS__)
#endif
/* not converted yet: CD3DXDwStack_Push */
#ifdef XI_JUDGE32
#include "CD3DXDwStack_Push_102f5233.h"
#ifdef XI_STACK
#define CD3DXDwStack_Push(sp, a0, a1, a2, a3, a4, a5, a7, a8) ((uintptr_t)(uint32_t)(CD3DXDwStack_Push)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#else
#define CD3DXDwStack_Push(sp, a0, a1, a2, a3, a4, a5, a7, a8) ((uintptr_t)(uint32_t)(CD3DXDwStack_Push)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#endif
#else
extern uintptr_t CD3DXDwStack_Push(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define CD3DXDwStack_Push(sp, ...) (CD3DXDwStack_Push)(__VA_ARGS__)
#endif
void CD3DXAssembler_SetConstant(uint32_t pnx_entry, struct o_102eb669_1 *self, uintptr_t arg1, struct o_10274d60_0 *arg2, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_edi, struct o_102eb669_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_8;
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax = (*out_eax);
    uintptr_t edi = in_edi;
    uintptr_t edx = in_edx;
    uint32_t t1;
    uintptr_t t10;
    uint32_t t11;
    uint32_t t12;
    uintptr_t t13;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            self = ((struct o_102eb669_1 *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_102eb67f;
        case 2:
            self = ((struct o_102eb669_1 *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            edi = machine_edi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_102eb687;
        case 3:
            in_edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_102eb6a0;
        case 4:
            in_edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_102eb6a9;
        case 5:
            in_edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_102eb6c4;
        case 6:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            edi = machine_edi;
            in_edi = l_8;
            in_esi = l_4;
            self = (machine_esi + (-1));
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_102eb6da;
        case 7:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            edi = machine_edi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_102eb70d;
        default:
            break;
    }
E_102eb669:;
    if (((uint32_t)arg1 & 0x70000000u) != 0x20000000u)
    {
        goto L_102eb687;
    }
E_102eb67f:;
    if (((uint32_t)arg1 & 0x2000u) == 0u)
    {
        goto L_102eb6a0;
    }
L_102eb687:;
E_102eb687:;
    (((uint32_t)CD3DXAssembler_Error(-20, 0x0u, (uintptr_t)self, (uintptr_t)(&g_10346860), in_af, in_cf, in_df, eax, in_ebp, in_ebx, edi, in_esi, in_of, in_pf, in_sf, in_zf, edi, in_esi, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, (uintptr_t)self, (uintptr_t)(&g_10346860))), 0u);
    self[1].f_34 = 1u;
L_102eb70d:;
E_102eb70d:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_102eb6a0:;
E_102eb6a0:;
    if (self[1].f_48 == 0u)
    {
    E_102eb6c4:;
        self[1].f_38 = (uint32_t)(self[1].f_38 + 0x14u);
        eax = (uint32_t)arg1 & 0x70000000u;
        edx = in_edx;
        edi = ((uint32_t)arg1 & 0x1fffu) | 0x82000000u;
    }
    else
    {
    E_102eb6a9:;
        self[1].f_38 = (uint32_t)(self[1].f_38 + 0x18u);
        *out_eax = (uint32_t)arg1 & 0x70000000u;
        *out_edx = in_edx;
        t1 = ((uint32_t)CD3DXDwStack_Push(-16, (uintptr_t)((self + (1))), 0x51u, in_df, in_ebp, in_ebx, edx, out_eax, out_edx));
        t2 = (uint32_t)(*out_edx);
        eax = t1;
        edx = t2;
        edi = (uint32_t)arg1 | 0xf0000u;
    }
E_102eb6da:;
    *out_eax = eax;
    *out_edx = edx;
    t3 = ((uint32_t)CD3DXDwStack_Push(-16, (uintptr_t)((self + (1))), edi, in_df, in_ebp, in_ebx, edx, out_eax, out_edx));
    t4 = (uint32_t)(*out_edx);
    *out_edx = t4;
    t5 = ((uint32_t)CD3DXDwStack_Push(-16, (uintptr_t)((self + (1))), arg2->f_0, in_df, in_ebp, in_ebx, edx, out_eax, out_edx));
    t6 = (uint32_t)(*out_edx);
    t7 = arg2->f_4;
    *out_edx = t6;
    t8 = ((uint32_t)CD3DXDwStack_Push(-16, (uintptr_t)((self + (1))), t7, in_df, in_ebp, in_ebx, edx, out_eax, out_edx));
    t9 = (uint32_t)(*out_edx);
    t10 = arg2->f_8;
    *out_edx = t9;
    t11 = ((uint32_t)CD3DXDwStack_Push(-16, (uintptr_t)((self + (1))), t10, in_df, in_ebp, in_ebx, edx, out_eax, out_edx));
    t12 = (uint32_t)(*out_edx);
    t13 = arg2->f_c;
    ((uint32_t)CD3DXDwStack_Push(-16, (uintptr_t)((self + (1))), t13, in_df, in_ebp, in_ebx, edx, out_eax, out_edx));
    goto L_102eb70d;
}

#undef CD3DXAssembler_Error
#undef CD3DXDwStack_Push
#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXAssembler_SetConstant(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23) (XI_SP(a18) CD3DXAssembler_SetConstant(((a0) == 0x102eb67fu ? 1u : (a0) == 0x102eb687u ? 2u : (a0) == 0x102eb6a0u ? 3u : (a0) == 0x102eb6a9u ? 4u : (a0) == 0x102eb6c4u ? 5u : (a0) == 0x102eb6dau ? 6u : (a0) == 0x102eb70du ? 7u : 0u), (struct o_102eb669_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_10274d60_0 *)(uintptr_t)(a3), (a4), (a5), (a6), (a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (uintptr_t)(uintptr_t)(a11), (a12), (a13), (a14), (a15), (uintptr_t)(uintptr_t)(a16), (struct o_102eb669_1 *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23)))
