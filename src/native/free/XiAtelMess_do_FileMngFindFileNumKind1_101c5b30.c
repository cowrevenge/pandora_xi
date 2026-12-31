/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c5b30 */
#define XI_TYPED
#include "XiAtelMess_do_FileMngFindFileNumKind1_101c5b30.h"

/* not converted yet: TextInputFiles_FileMngFindFileNumKind1 */
#ifdef XI_JUDGE32
#include "TextInputFiles_FileMngFindFileNumKind1_101c4a10.h"
#ifdef XI_STACK
#define TextInputFiles_FileMngFindFileNumKind1(sp, a0, a2, a3, a4) (TextInputFiles_FileMngFindFileNumKind1)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#else
#define TextInputFiles_FileMngFindFileNumKind1(sp, a0, a2, a3, a4) (TextInputFiles_FileMngFindFileNumKind1)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#endif
#else
extern void TextInputFiles_FileMngFindFileNumKind1(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define TextInputFiles_FileMngFindFileNumKind1(sp, ...) (TextInputFiles_FileMngFindFileNumKind1)(__VA_ARGS__)
#endif
uintptr_t XiAtelMess_do_FileMngFindFileNumKind1(uint32_t pnx_entry, struct o_101c5b30_1 *self, uintptr_t arg1, uintptr_t in_edi, uintptr_t in_esi, struct o_101c5b30_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_8;
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    switch (pnx_entry)
    {
        case 1:
            self = machine_esi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_101c5b3c;
        case 2:
            eax = (uintptr_t)((struct o_10157050_v63 *)(*out_eax));
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_101c5b4a;
        case 3:
            eax = (uintptr_t)((struct o_10157050_v63 *)(*out_eax));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_101c5b51;
        case 4:
            eax = (uintptr_t)((struct o_10157050_v63 *)(*out_eax));
            edx = (*out_edx);
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_101c5b6c;
        case 5:
            eax = (uintptr_t)((struct o_10157050_v63 *)(*out_eax));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_101c5b73;
        default:
            break;
    }
E_101c5b30:;
    if (((int32_t)arg1) < 0)
    {
        goto L_101c5b4a;
    }
E_101c5b3c:;
    if (self->f_0->a_0[(int32_t)((uint32_t)arg1)].a_0[0].f_0 != 0u)
    {
        eax = (uintptr_t)(&self->f_0->a_0[(int32_t)((uint32_t)arg1)]);
        goto L_101c5b51;
    }
L_101c5b4a:;
E_101c5b4a:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0u;
L_101c5b51:;
E_101c5b51:;
    t1 = (uint32_t)((struct o_101c5b30_v15 *)eax)->a_0[0].f_8;
    t2 = ((struct o_101c5b30_v15 *)eax)->a_0[0].f_4;
    t3 = self->f_4;
    *out_eax = t3;
    *out_edx = t2;
    t4 = (TextInputFiles_FileMngFindFileNumKind1(-24, g_10662dcc, t3, &pnx_callee_ecx, out_edx), 0u);
    t5 = (*out_edx);
    if (((uint8_t)t4) == 0u)
    {
        edx = t5;
        goto L_101c5b73;
    }
    edx = t5;
E_101c5b6c:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return 0u;
L_101c5b73:;
E_101c5b73:;
    self->f_0->a_0[(int32_t)((uint32_t)arg1)].a_0[0].f_0 = 0u;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return 1u;
    return eax;
}

#undef TextInputFiles_FileMngFindFileNumKind1
#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelMess_do_FileMngFindFileNumKind1(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a6) XiAtelMess_do_FileMngFindFileNumKind1(((a0) == 0x101c5b3cu ? 1u : (a0) == 0x101c5b4au ? 2u : (a0) == 0x101c5b51u ? 3u : (a0) == 0x101c5b6cu ? 4u : (a0) == 0x101c5b73u ? 5u : 0u), (struct o_101c5b30_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (struct o_101c5b30_1 *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
