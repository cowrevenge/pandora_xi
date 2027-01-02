/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b3ae0 */
#define XI_TYPED
#include "FsTextInput_ime_cancel_composition_101b3ae0.h"
#include "TextInputFiles_ResetBuffer_101b7190.h"

uint32_t FsTextInput_ime_cancel_composition_101b3ae0(struct o_101b3ae0_0 *self, uint32_t in_edx, uint32_t in_esi, uint32_t in_edi, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi, uintptr_t *out_edi)
{
    XI_ENTER
    uintptr_t reg_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    t1 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    reg_eax = g_103d3c64;
    *out_ecx = t1;
    *out_edx = in_edx;
    t2 = g_103d3c64;
    t3 = XI_CALL_AT(-8, (uintptr_t)c_101aff50, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t1);
    t4 = (*out_ecx);
    t5 = (uint32_t)(*out_edx);
    eax = t3;
    ecx = t4;
    edx = t5;
    if (eax != 0)
    {
        esi = eax;
        reg_eax = eax;
        *out_ecx = ecx;
        *out_edx = (uint32_t)edx;
        t6 = XI_CALL_AT(-8, (uintptr_t)c_102bc88e, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 6u, (uintptr_t)esi, (uintptr_t)0x3fu, (uintptr_t)(&g_10662d44), (uintptr_t)0u, (uintptr_t)(&g_10662d45), (uintptr_t)0u);
        t7 = (*out_ecx);
        t8 = (uint32_t)(*out_edx);
        eax = t6;
        ecx = t7;
        edx = t8;
        *out_ecx = ecx;
        XI_CALL_AT(-8, (uintptr_t)c_102bc858, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)esi, (uintptr_t)0x15u, (uintptr_t)4u, (uintptr_t)0u);
        t9 = (*out_ecx);
        ecx = t9;
        t10 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
        reg_eax = t10;
        *out_edx = g_103d3c64;
        t11 = g_103d3c64;
        t12 = XI_CALL_AT(-8, (uintptr_t)c_101aff60, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t10, (uintptr_t)esi);
        t13 = (*out_edx);
        eax = t12;
        edx = t13;
        self->f_ef22 = (uint8_t)0u;
    }
    self->f_f120 = (uint8_t)0u;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    {
        *out_ecx = (uintptr_t)self;
        *out_edx = edx;
        return TextInputFiles_ResetBuffer(eax, out_ecx, out_edx);
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsTextInput_ime_cancel_composition_101b3ae0(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a4) FsTextInput_ime_cancel_composition_101b3ae0((struct o_101b3ae0_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
