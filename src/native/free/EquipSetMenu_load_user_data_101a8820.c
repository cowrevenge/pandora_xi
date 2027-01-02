/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a8820 */
#define XI_TYPED
#include "EquipSetMenu_load_user_data_101a8820.h"
#include "EquipSetMenu_make_file_name_101a87f0.h"
#include "FsUserData_dtor_101b9a00.h"
#include "FsUserData_load_101b9bc0.h"
#include "TextInputFiles_BuildSlotLinks_101a8410.h"
#include "TextInputFiles_DatEntryCtor_101b9880.h"

uintptr_t EquipSetMenu_load_user_data(struct o_1001af60_v5 *self, uint32_t arg1, uint32_t in_af, uint32_t in_cf, uintptr_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_168 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-360)))
#define l_164 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-356)))
#define l_160 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-352)))
#define l_15c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-348)))
#define l_158 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-344)))
#define l_154 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-340)))
#define l_150 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-336)))
#define l_14c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-332)))
#define l_148 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-328)))
#define l_144 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-324)))
#define l_140 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-320)))
#define l_13f (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (-319)))
#define l_120 (*(struct o_n22343 *)(uintptr_t)(xi_my + (-288)))
#else
    struct o_100013c0_t3 l_168;
    struct o_10005a40_v6732 l_164;
    struct o_10005a40_v6732 l_160;
    struct o_100013c0_t3 l_15c;
    struct o_100013c0_t3 l_158;
    struct o_10005a40_v6732 l_154;
    struct o_100013c0_t3 l_150;
    struct o_100013c0_t3 l_14c;
    struct o_100013c0_t3 l_148;
    struct o_100013c0_t3 l_144;
    struct x_YmMcb l_140;
    struct o_10001520_v178 l_13f;
    struct o_n22343 l_120;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uint32_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uint32_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    l_144.f_0 = in_ebx;
    l_148.f_0 = in_esi;
    l_14c.f_0 = in_edi;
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
    if (((uint8_t)arg1) < 0xau)
    {
        goto L_101a885e;
    }
    return eax & 0xffffff00u;
L_101a885e:;
    t1 = ((uint8_t)arg1) * 0x14u;
    l_150.f_0 = t1;
    *out_eax = (uint8_t)arg1;
    TextInputFiles_BuildSlotLinks(self->f_4, t1, out_edx);
    t2 = 0u;
    l_150.f_0 = arg1;
    l_154.f_0 = (uintptr_t)(&l_140);
    *out_ebx = arg1;
    *out_edx = (uintptr_t)(&l_140);
    (XI_AT(-344) EquipSetMenu_make_file_name((uintptr_t)(&l_140), arg1, reg_ebp, (*out_edx), reg_esi, &reg_ecx));
    t3 = (*out_edx);
    l_150.f_0 = 1u;
    l_154.f_0 = (uintptr_t)self;
    l_158.f_0 = 0u;
    l_15c.f_0 = 0x640u;
    t4 = (uint32_t)self->f_4 + 4u;
    l_160.f_0 = t4;
    l_164.f_0 = (uintptr_t)(&l_140);
    l_168.f_0 = 1u;
    *out_edx = t3;
    TextInputFiles_DatEntryCtor((struct o_101b9880_0 *)(&l_120), 0x640u, 0u, (uintptr_t)self, 1u, 1u, (uintptr_t)(&l_140), t4, out_edx);
    t5 = (uint32_t)(*out_edx);
    l_150.f_0 = 0u;
    *out_edx = t5;
    {
        pnx_callee_eax = (*out_eax);
        t6 = (uint32_t)(XI_AT(-340) FsUserData_load(0u, (struct o_101b9bc0_1 *)(&l_120), 0u, in_af, in_cf, in_df, reg_ebp, (*out_ebx), reg_edi, (*out_edx), reg_esi, in_of, in_pf, in_sf, in_zf, (struct o_101b9bc0_1 *)reg_ebp, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t7 = (*out_edx);
    FsUserData_dtor((struct o_10004ed0_0 *)(&l_120));
    t8 = 0u;
    *out_ebx = in_ebx;
    return (t8 & 0xffffff00u) | ((uint8_t)t6);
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
#define EquipSetMenu_load_user_data(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) ((uint32_t)(uintptr_t)(XI_SP(a13) EquipSetMenu_load_user_data((struct o_1001af60_v5 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (a8), (a9), (a10), (a11), (a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16))))
