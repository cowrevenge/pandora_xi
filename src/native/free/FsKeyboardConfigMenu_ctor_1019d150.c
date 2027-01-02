/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019d150 */
#define XI_TYPED
#include "FsKeyboardConfigMenu_ctor_1019d150.h"
#include "Config_LoadAltTable_1019d1c0.h"
#include "FsKeyboardConfigMenu_do_getKeyboardShiftH_1019d2b0.h"
#include "FsKeyboardConfigMenu_keyboardStoreToAssin_1019d350.h"
#include "TextInputFiles_ByteTableCtor_1019cd40.h"

uintptr_t FsKeyboardConfigMenu_ctor(uintptr_t self, uint32_t in_df, uint32_t in_edi, uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_100013c0_t3 l_c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t reg_ecx = self;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = 0u;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    *out_edx = in_edx;
    {
        pnx_callee_eax = reg_eax;
        pnx_callee_esi = reg_esi;
        t1 = (TextInputFiles_ByteTableCtor((struct o_1019cd40_0 *)self, &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    t2 = (*out_edx);
    ((struct o_1019d150_0 *)self)->f_0 = (uintptr_t)c_10337090;
    *out_edx = t2;
    t3 = (FsKeyboardConfigMenu_do_getKeyboardShiftH((struct o_1019cf60_0 *)self, t1, (*out_edx), &pnx_callee_eax, &reg_ecx, out_edx), pnx_callee_eax);
    t4 = (*out_edx);
    esi = self + 0x29u;
    edi = self + 0x49u;
    ecx = 8u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    *out_edx = t4;
    {
        l_c.f_0 = in_edi;
        t5 = (FsKeyboardConfigMenu_keyboardStoreToAssin(self, t3, (*out_edx), &pnx_callee_eax, &reg_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t6 = (*out_edx);
    (XI_AT(-16) Config_LoadAltTable((struct o_1019d1c0_0 *)self, reg_edi, t6, &reg_ecx, out_edx));
    return self;
}

#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsKeyboardConfigMenu_ctor(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a4) FsKeyboardConfigMenu_ctor((uintptr_t)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5))))
