/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a8530 */
#define XI_TYPED
#include "TextInputFiles_do_DatEntryCtor_101a8530.h"
#include "FsUserData_do_FileMngSubmitPathKind1_101b9b00.h"
#include "FsUserData_dtor_101b9a00.h"
#include "TextInputFiles_DatEntryCtor_101b9880.h"
#include "TextInputFiles_do_DatEntryCtor_inner_step_101a84e0.h"

uint32_t TextInputFiles_do_DatEntryCtor(void *self, uintptr_t arg1, uintptr_t arg2, uint32_t in_df, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_168 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-360)))
#define l_164 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-356)))
#define l_160 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-352)))
#define l_15c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-348)))
#define l_158 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-344)))
#define l_154 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-340)))
#define l_150 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-336)))
#define l_14c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-332)))
#define l_148 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-328)))
#define l_144 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-324)))
#define l_140 (*(uint8_t *)(uintptr_t)(xi_my + (-320)))
#define l_13f (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (-319)))
#define l_120 (*(struct o_n22359 *)(uintptr_t)(xi_my + (-288)))
#else
    struct o_100013c0_t3 l_168;
    struct o_10005a40_v6732 l_164;
    struct o_10005a40_v6732 l_160;
    struct o_100013c0_t3 l_15c;
    struct o_100013c0_t3 l_158;
    struct o_10005a40_v6732 l_154;
    struct o_10005a40_v6732 l_150;
    struct o_10005a40_v6732 l_14c;
    struct o_10005a40_v6732 l_148;
    struct o_10005a40_v6732 l_144;
    uint8_t l_140;
    struct o_10001520_v178 l_13f;
    struct o_n22359 l_120;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uint32_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    l_144.f_0 = in_ebx;
    l_148.f_0 = in_esi;
    l_14c.f_0 = in_edi;
    l_140 = (uint8_t)g_103d3c84.f_0_1;
    edi = (uintptr_t)(&l_13f);
    eax = 0u;
    ecx = 7u;
    while (ecx)
    {
        ((struct o_10008020_v206 *)edi)->f_0_4 = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ((struct o_10008020_v206 *)edi)->f_0_2 = (uint16_t)((uint16_t)((uint16_t)eax));
    ((struct o_10008020_v206 *)edi)->f_0_1 = (uint8_t)((uint8_t)((uint8_t)eax));
    l_150.f_0 = arg1;
    l_154.f_0 = (uintptr_t)(&l_140);
    (XI_AT(-344) TextInputFiles_do_DatEntryCtor_inner_step((uintptr_t)(&l_140), reg_ebp, reg_esi, arg1, &reg_ecx, out_edx));
    l_150.f_0 = 1u;
    l_154.f_0 = (uintptr_t)self;
    l_158.f_0 = 0u;
    l_15c.f_0 = 0x50u;
    l_160.f_0 = arg2;
    l_164.f_0 = (uintptr_t)(&l_140);
    l_168.f_0 = 1u;
    TextInputFiles_DatEntryCtor((struct o_101b9880_0 *)(&l_120), 0x50u, 0u, (uintptr_t)self, 1u, 1u, (uintptr_t)(&l_140), arg2, out_edx);
    l_150.f_0 = 0u;
    t1 = xi_divs((uint8_t)arg1, 0x14u);
    t2 = xi_mods((uint8_t)arg1, 0x14u);
    l_154.f_0 = (uint32_t)(t2 * 0x50u);
    *out_eax = t1;
    *out_edx = t2 * 0x50u;
    {
        pnx_callee_eax = (*out_eax);
        t3 = (XI_AT(-344) FsUserData_do_FileMngSubmitPathKind1(0u, (struct o_101b9b00_1 *)(&l_120), t2 * 0x50u, 0u, in_df, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_edi, (struct o_101b9b00_1 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t4 = (*out_edx);
    *out_edx = t4;
    FsUserData_dtor((struct o_10004ed0_0 *)(&l_120));
    t5 = 0u;
    t6 = (*out_edx);
    *out_edx = t6;
    return (t5 & 0xffffff00u) | ((uint8_t)t3);
}

#undef l_120
#undef l_13f
#undef l_140
#undef l_144
#undef l_148
#undef l_14c
#undef l_150
#undef l_154
#undef l_158
#undef l_15c
#undef l_160
#undef l_164
#undef l_168

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextInputFiles_do_DatEntryCtor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a7) TextInputFiles_do_DatEntryCtor((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
