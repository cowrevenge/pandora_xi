/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10154860 */
#define XI_TYPED
#include "TargetMenu_UpdatePendingRead_10154860.h"
#include "TargetMenu_IndexOf_wrapper_shared_step_10154840.h"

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
/* not converted yet: Scene_GetTableValue */
#ifdef XI_JUDGE32
#include "Scene_GetTableValue_1025b580.h"
#ifdef XI_STACK
#define Scene_GetTableValue(sp, a0, a1, a3) ((uintptr_t)(uint32_t)(Scene_GetTableValue)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3)))
#else
#define Scene_GetTableValue(sp, a0, a1, a3) ((uintptr_t)(uint32_t)(Scene_GetTableValue)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3)))
#endif
#else
extern uintptr_t Scene_GetTableValue(uintptr_t, uintptr_t, uintptr_t *);
#define Scene_GetTableValue(sp, ...) (Scene_GetTableValue)(__VA_ARGS__)
#endif
void TargetMenu_UpdatePendingRead(struct o_10154860_0 *self, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t zf;
    if (self->f_78 == 1u)
    {
        goto L_10154879;
    }
    eax = (uint32_t)self->f_78 - 1u;
    if (((uint32_t)eax) != 1u)
    {
        goto L_101548bd;
    }
    eax = self->f_88;
    edx = in_edx;
    zf = self->f_88 == 0u;
L_101548a8:;
    if (zf)
    {
        *out_eax = (uint32_t)((uint32_t)((XI_AT(-12) TargetMenu_IndexOf_wrapper_shared_step((struct o_10154840_0 *)self, eax, out_ecx, out_edx, &pnx_callee_esi)), 0u));
        self->f_78 = 0u;
    }
L_101548b4:;
    self->f_88 = 0u;
    return;
L_10154879:;
    if (self->f_88 != 0u)
    {
        goto L_101548b4;
    }
    t1 = self->f_84;
    t2 = self->f_7c;
    t3 = Scene_GetTableValue(-24, 0x3fu, in_edx, out_edx);
    t4 = (uint32_t)(*out_edx);
    *out_edx = t4;
    t5 = (TextInputFiles_FileMngFindFileNumKind1(-24, g_10662dcc, t3, out_ecx, out_edx), 0u);
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
    zf = ((uint8_t)t5) == 0u;
    goto L_101548a8;
L_101548bd:;
    self->f_88 = 0u;
    return;
}

#undef TextInputFiles_FileMngFindFileNumKind1
#undef Scene_GetTableValue

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenu_UpdatePendingRead(a0, a1, a2, a3, a4, a5) (XI_SP(a2) TargetMenu_UpdatePendingRead((struct o_10154860_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
