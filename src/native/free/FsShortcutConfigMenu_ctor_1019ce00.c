/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019ce00 */
#define XI_TYPED
#include "FsShortcutConfigMenu_ctor_1019ce00.h"
#include "FsShortcutConfigMenu_keyboardStoreToAssin_1019cfa0.h"
#include "FsShortcutConfigMenu_keyboardStoreToMenu_1019cf60.h"

/* not converted yet: TextInputFiles_ByteTableCtor */
#ifdef XI_JUDGE32
#include "TextInputFiles_ByteTableCtor_1019cd40.h"
#define TextInputFiles_ByteTableCtor(a0, a1, a2, a3, a4) (TextInputFiles_ByteTableCtor)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#else
extern void TextInputFiles_ByteTableCtor(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: FsShortcutConfigMenu_ctor_step_setConfigValue */
#ifdef XI_JUDGE32
#include "FsShortcutConfigMenu_ctor_step_setConfigValue_1019ce70.h"
#ifdef XI_STACK
#define FsShortcutConfigMenu_ctor_step_setConfigValue(sp, a0, a1, a3, a4) ((uintptr_t)(uint32_t)(FsShortcutConfigMenu_ctor_step_setConfigValue)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
#define FsShortcutConfigMenu_ctor_step_setConfigValue(sp, a0, a1, a3, a4) ((uintptr_t)(uint32_t)(FsShortcutConfigMenu_ctor_step_setConfigValue)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#endif
#else
extern uintptr_t FsShortcutConfigMenu_ctor_step_setConfigValue(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define FsShortcutConfigMenu_ctor_step_setConfigValue(sp, ...) (FsShortcutConfigMenu_ctor_step_setConfigValue)(__VA_ARGS__)
#endif
void FsShortcutConfigMenu_ctor(uintptr_t param_1, struct o_1019ce00_1 *in_ebx, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_ebx = (uint32_t)(*out_ecx);
    uint32_t iVar1;
    uintptr_t puVar2;
    uintptr_t puVar3;
    *out_eax = (TextInputFiles_ByteTableCtor(param_1, out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi), (*out_eax));
    ((struct o_1019ce00_0 *)param_1)->a_0[0].f_0 = (uintptr_t)c_10337028;
    *out_eax = ((XI_AT(-16) FsShortcutConfigMenu_keyboardStoreToMenu((struct o_1019cf60_0 *)in_ebx, (*out_eax), (*out_edx), &pnx_callee_ecx, out_edx)), 0u);
    puVar2 = (uint32_t)(((int)param_1) + 0x29);
    puVar3 = (uint32_t)(((int)param_1) + 0x49);
    for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + (-1))
    {
        *((uint32_t *)puVar3) = *((uint32_t *)puVar2);
        puVar2 = (uintptr_t)(((uint32_t *)puVar2) + (1));
        puVar3 = (uintptr_t)(((uint32_t *)puVar3) + (1));
    }
    *out_eax = ((XI_AT(-16) FsShortcutConfigMenu_keyboardStoreToAssin((uintptr_t)in_ebx, (*out_eax), (*out_edx), out_eax, &pnx_callee_ecx, out_edx)), (uint32_t)(*out_eax));
    *out_eax = ((uint32_t)FsShortcutConfigMenu_ctor_step_setConfigValue(-16, (uintptr_t)in_ebx, (uint32_t)(*out_edx), &pnx_callee_ecx, out_edx));
    *out_eax = param_1;
    return;
}

#undef TextInputFiles_ByteTableCtor
#undef FsShortcutConfigMenu_ctor_step_setConfigValue

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsShortcutConfigMenu_ctor(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a2) FsShortcutConfigMenu_ctor((uintptr_t)(uintptr_t)(a0), (struct o_1019ce00_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
