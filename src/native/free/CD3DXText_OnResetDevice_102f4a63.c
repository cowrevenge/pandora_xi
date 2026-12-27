/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f4a63 */
#define XI_TYPED
#include "CD3DXText_OnResetDevice_102f4a63.h"
#include "D3DXCheckTextureRequirements_102d2f60.h"

/* not converted yet: D3DXCreateTexture */
#ifdef XI_JUDGE32
#include "D3DXCreateTexture_102d2fd9.h"
#ifdef XI_STACK
#define D3DXCreateTexture(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14, a15, a16, a17, a18, a19, ...) ((uintptr_t)(uint32_t)(D3DXCreateTexture)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19)))
#else
#define D3DXCreateTexture(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14, a15, a16, a17, a18, a19, ...) ((uintptr_t)(uint32_t)(D3DXCreateTexture)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19)))
#endif
#else
extern uintptr_t D3DXCreateTexture(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define D3DXCreateTexture(sp, ...) (D3DXCreateTexture)(__VA_ARGS__)
#endif
uintptr_t CD3DXText_OnResetDevice(uint32_t pnx_entry, struct o_102f4a63_1 *self, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, struct o_102f4a63_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(uint32_t *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(uint32_t *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(uint32_t *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uint32_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uint32_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uintptr_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(void **)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uintptr_t ***)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_24;
    uint32_t l_20;
    uint32_t l_1c;
    uint32_t l_18;
    uint32_t l_14;
    uintptr_t l_10;
    void *l_c;
    uintptr_t **l_8;
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uintptr_t loc_8;
    uintptr_t loc_c;
    uintptr_t *t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t *t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_edi = machine_edi;
            in_esi = l_1c;
            *out_ebp = l_4;
            *out_esi = l_1c;
            goto E_102f4a73;
        case 2:
            eax = (uint32_t)(*out_eax);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_1c;
            *out_ebp = l_4;
            *out_esi = l_1c;
            goto E_102f4a7a;
        case 3:
            eax = (uint32_t)(*out_eax);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_1c;
            *out_ebp = l_4;
            *out_esi = l_1c;
            goto E_102f4a7f;
        case 4:
            eax = (uint32_t)(*out_eax);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_1c;
            *out_ebp = l_4;
            *out_esi = l_1c;
            goto E_102f4a92;
        case 5:
            eax = (uint32_t)(*out_eax);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_1c;
            loc_18 = l_18;
            loc_10 = l_10;
            loc_c = (uintptr_t)l_c;
            *out_ebp = l_4;
            *out_esi = l_1c;
            goto E_102f4aa3;
        case 6:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_24;
            in_ebx = l_20;
            in_esi = l_1c;
            loc_18 = l_18;
            loc_10 = l_10;
            loc_c = (uintptr_t)l_c;
            *out_ebp = l_4;
            *out_ebx = l_20;
            *out_edi = l_24;
            *out_esi = l_1c;
            goto E_102f4ac4;
        case 7:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_24;
            in_ebx = l_20;
            in_esi = l_1c;
            loc_18 = l_18;
            loc_10 = l_10;
            loc_c = (uintptr_t)l_c;
            *out_ebp = l_4;
            *out_ebx = l_20;
            *out_edi = l_24;
            *out_esi = l_1c;
            goto E_102f4ace;
        case 8:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_24;
            in_ebx = l_20;
            in_esi = l_1c;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = (uintptr_t)l_c;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4;
            *out_ebx = l_20;
            *out_edi = l_24;
            *out_esi = l_1c;
            goto E_102f4ad4;
        case 9:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_24;
            in_ebx = l_20;
            in_esi = l_1c;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = (uintptr_t)l_c;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4;
            *out_ebx = l_20;
            *out_edi = l_24;
            *out_esi = l_1c;
            goto E_102f4af2;
        case 10:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_24;
            in_ebx = l_20;
            in_esi = l_1c;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = (uintptr_t)l_c;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4;
            *out_ebx = l_20;
            *out_edi = l_24;
            *out_esi = l_1c;
            goto E_102f4b07;
        case 11:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = l_24;
            in_ebx = l_20;
            in_esi = l_1c;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = (uintptr_t)l_c;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4;
            *out_ebx = l_20;
            *out_edi = l_24;
            *out_esi = l_1c;
            goto E_102f4b16;
        case 12:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = l_24;
            in_ebx = l_20;
            in_esi = l_1c;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = (uintptr_t)l_c;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4;
            *out_ebx = l_20;
            *out_edi = l_24;
            *out_esi = l_1c;
            goto E_102f4b18;
        case 13:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_edi = machine_edi;
            in_esi = l_1c;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = (uintptr_t)l_c;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4;
            *out_esi = l_1c;
            goto E_102f4b1a;
        default:
            break;
    }
E_102f4a63:;
    if (self->f_10 == 0)
    {
    E_102f4a7a:;
        if (self->f_50 == 0u)
        {
        E_102f4a92:;
            loc_10 = 0u;
            loc_c = 1u;
            loc_18 = 8u;
        }
        else
        {
        E_102f4a7f:;
            loc_10 = 0x200u;
            loc_c = 0u;
            loc_18 = 1u;
        }
    E_102f4aa3:;
        t1 = self->f_4;
        *out_eax = (uintptr_t)(&self->f_58);
        *out_ecx = 0u;
        *out_edx = in_edx;
        t2 = (uint32_t)((uint32_t)((XI_AT(-68) D3DXCheckTextureRequirements(t1, (void **)(&self->f_58), (uintptr_t)(&self->f_5c), 0, loc_10, (uintptr_t *)(&self->f_54), loc_c, 0u, 0u, 0u, 0u, out_eax, out_ecx, out_edx)), 0u));
        t3 = (*out_ecx);
        t4 = (*out_edx);
        if (((int32_t)t2) < 0)
        {
            eax = t2;
        }
        else
        {
            ecx = t3;
            edx = t4;
        E_102f4ac4:;
            if (loc_18 == 0u)
            {
                goto L_102f4b16;
            }
        E_102f4ace:;
            eax = (uintptr_t)(&self->f_10);
            loc_14 = 0u;
            loc_8 = (uintptr_t)(&self->f_10);
        L_102f4ad4:;
        E_102f4ad4:;
            t5 = self->f_54;
            t6 = self->f_5c;
            t7 = self->f_58;
            t8 = (uintptr_t)self->f_4;
            *out_eax = eax;
            t9 = D3DXCreateTexture(-72, (uintptr_t)((void *)(*out_ecx)), t8, t7, t6, 1u, loc_10, (uintptr_t)t5, (uintptr_t)((void *)loc_c), loc_8, 0u, 0u, edx, 0u, out_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, (uintptr_t)t5, (uintptr_t)((void *)loc_c), loc_8, t8, t7, t6, 1u, loc_10);
            if (((int32_t)t9) < 0)
            {
                eax = t9;
                goto L_102f4b18;
            }
        E_102f4af2:;
            *out_eax = (uintptr_t)((struct o_102f4a63_v87 *)loc_8)->f_0;
            *out_edx = *((struct o_102f4a63_v87 *)loc_8)->f_0;
            t10 = (uintptr_t)((struct o_102f4a63_v87 *)loc_8)->f_0;
            t11 = *((struct o_102f4a63_v87 *)loc_8)->f_0;
            t12 = XI_CALL_AT(-36, (uintptr_t)((struct o_100035b0_v27 *)t11)->f_3c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)(&((struct o_102f4a63_v87 *)loc_8)->p_20), (uintptr_t)t10, (uintptr_t)0u, (uintptr_t)(&((struct o_102f4a63_v87 *)loc_8)->p_20));
            t13 = (*out_ecx);
            t14 = (*out_edx);
            if (((int32_t)t12) < 0)
            {
                eax = t12;
                goto L_102f4b18;
            }
            ecx = t13;
            edx = t14;
        E_102f4b07:;
            if ((loc_14 + 1u) < loc_18)
            {
                eax = loc_14 + 1u;
                loc_14 = loc_14 + 1u;
                loc_8 = (uint32_t)loc_8 + 4u;
                goto L_102f4ad4;
            }
        L_102f4b16:;
        E_102f4b16:;
            eax = 0u;
        }
    L_102f4b18:;
    E_102f4b18:;
    }
    else
    {
    E_102f4a73:;
        eax = 0u;
    }
E_102f4b1a:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return eax;
    return eax;
}

#undef D3DXCreateTexture
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXText_OnResetDevice(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) ((uint32_t)(uintptr_t)(XI_SP(a9) CD3DXText_OnResetDevice(((a0) == 0x102f4a73u ? 1u : (a0) == 0x102f4a7au ? 2u : (a0) == 0x102f4a7fu ? 3u : (a0) == 0x102f4a92u ? 4u : (a0) == 0x102f4aa3u ? 5u : (a0) == 0x102f4ac4u ? 6u : (a0) == 0x102f4aceu ? 7u : (a0) == 0x102f4ad4u ? 8u : (a0) == 0x102f4af2u ? 9u : (a0) == 0x102f4b07u ? 10u : (a0) == 0x102f4b16u ? 11u : (a0) == 0x102f4b18u ? 12u : (a0) == 0x102f4b1au ? 13u : 0u), (struct o_102f4a63_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (struct o_102f4a63_1 *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16))))
