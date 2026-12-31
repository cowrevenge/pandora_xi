/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019d150 */
#define XI_TYPED
#include "FsKeyboardConfigMenu_ctor_1019d150.h"

/* not converted yet: TextInputFiles_ByteTableCtor */
#ifdef XI_JUDGE32
#include "TextInputFiles_ByteTableCtor_1019cd40.h"
#define TextInputFiles_ByteTableCtor(a0, a1, a2, a3, a4) (TextInputFiles_ByteTableCtor)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#else
extern void TextInputFiles_ByteTableCtor(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: Config_LoadAltTable */
#ifdef XI_JUDGE32
#include "Config_LoadAltTable_1019d1c0.h"
#ifdef XI_STACK
#define Config_LoadAltTable(sp, a0, a1, a2, a4, a5) (Config_LoadAltTable)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
#define Config_LoadAltTable(sp, a0, a1, a2, a4, a5) (Config_LoadAltTable)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#endif
#else
extern void Config_LoadAltTable(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define Config_LoadAltTable(sp, ...) (Config_LoadAltTable)(__VA_ARGS__)
#endif
/* not converted yet: FsKeyboardConfigMenu_do_getKeyboardShiftH */
#ifdef XI_JUDGE32
#include "FsKeyboardConfigMenu_do_getKeyboardShiftH_1019d2b0.h"
#ifdef XI_STACK
#define FsKeyboardConfigMenu_do_getKeyboardShiftH(sp, a0, a1, a2, a4, a5, a6) (FsKeyboardConfigMenu_do_getKeyboardShiftH)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#else
#define FsKeyboardConfigMenu_do_getKeyboardShiftH(sp, a0, a1, a2, a4, a5, a6) (FsKeyboardConfigMenu_do_getKeyboardShiftH)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#endif
#else
extern void FsKeyboardConfigMenu_do_getKeyboardShiftH(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define FsKeyboardConfigMenu_do_getKeyboardShiftH(sp, ...) (FsKeyboardConfigMenu_do_getKeyboardShiftH)(__VA_ARGS__)
#endif
/* not converted yet: FsKeyboardConfigMenu_keyboardStoreToAssin */
#ifdef XI_JUDGE32
#include "FsKeyboardConfigMenu_keyboardStoreToAssin_1019d350.h"
#ifdef XI_STACK
#define FsKeyboardConfigMenu_keyboardStoreToAssin(sp, a0, a1, a2, a4, a5, a6) (FsKeyboardConfigMenu_keyboardStoreToAssin)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#else
#define FsKeyboardConfigMenu_keyboardStoreToAssin(sp, a0, a1, a2, a4, a5, a6) (FsKeyboardConfigMenu_keyboardStoreToAssin)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#endif
#else
extern void FsKeyboardConfigMenu_keyboardStoreToAssin(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define FsKeyboardConfigMenu_keyboardStoreToAssin(sp, ...) (FsKeyboardConfigMenu_keyboardStoreToAssin)(__VA_ARGS__)
#endif
uintptr_t FsKeyboardConfigMenu_ctor(uintptr_t self, uint32_t in_df, uint32_t in_edi, uint32_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    *out_edx = in_edx;
    t1 = (TextInputFiles_ByteTableCtor(self, &pnx_callee_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    t2 = (uint32_t)(*out_edx);
    ((struct o_1019d150_0 *)self)->f_0 = (uintptr_t)c_10337090;
    *out_edx = t2;
    t3 = (FsKeyboardConfigMenu_do_getKeyboardShiftH(-16, self, t1, (*out_edx), &pnx_callee_eax, &pnx_callee_ecx, out_edx), pnx_callee_eax);
    t4 = (*out_edx);
    esi = self + 0x29u;
    edi = self + 0x49u;
    ecx = 8u;
    while (ecx)
    {
        *((uint32_t *)edi) = *((uint32_t *)esi);
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    *out_edx = t4;
    t5 = (FsKeyboardConfigMenu_keyboardStoreToAssin(-16, self, t3, (*out_edx), &pnx_callee_eax, &pnx_callee_ecx, out_edx), (uint32_t)pnx_callee_eax);
    t6 = (uint32_t)(*out_edx);
    (Config_LoadAltTable(-16, self, edi, t6, &pnx_callee_ecx, out_edx), 0u);
    return self;
    return 0u;
}

#undef TextInputFiles_ByteTableCtor
#undef Config_LoadAltTable
#undef FsKeyboardConfigMenu_do_getKeyboardShiftH
#undef FsKeyboardConfigMenu_keyboardStoreToAssin

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsKeyboardConfigMenu_ctor(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a4) FsKeyboardConfigMenu_ctor((uintptr_t)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5))))
