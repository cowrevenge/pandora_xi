/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101eb660.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndFriendMain_OpenFriend_101eb660.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "YkWndFriendMain_CloseFriend_101eb760.h"
#include "YkWndFriendMain_YkWndFriendMain_rebuild_rows_101eb0d0.h"
#include "YkWndList_SetLine_101f6700.h"
#include "get_font_by_index_101c8c30.h"

void YkWndFriendMain_OpenFriend(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x101eb67cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101eb67c;
    case 0x101eb695u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101eb695;
    case 0x101eb6b7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101eb6b7;
    case 0x101eb6d0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101eb6d0;
    case 0x101eb73cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; goto E_101eb73c;
    case 0x101eb745u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; goto E_101eb745;
    case 0x101eb758u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; goto E_101eb758;
    default: break;
    }

    *out_edx = in_edx;
    YkWndFriendMain_CloseFriend((*out_eax), (pnx_sp0_src - 0x10u), out_edx); t1 = 0u;
    t2 = (*out_ecx);
    t3 = (*out_edx);
    t4 = (get_font_by_index(2u, &pnx_callee_eax), pnx_callee_eax);
    eax = t4;
    ecx = 0x10381fa8u;
    edx = (uint32_t)(uintptr_t)(self) + 0x68u;
L_101eb67c: ;
    E_101eb67c: ;
    t5 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax)) + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ecx)) * 4u));
    xi_st32(XI_PTR(unsigned char *, edx), (uint32_t)(t5));
    if ((int32_t)(ecx + 2u) < (int32_t)0x10381fbau)
    {
        ecx = ecx + 2u;
        edx = edx + 4u;
        goto L_101eb67c;
    }
    ecx = ecx + 2u;
    edx = edx + 4u;
    E_101eb695: ;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t6 = (get_font_by_index(5u, &pnx_callee_eax), pnx_callee_eax);
    t7 = (*out_ecx);
    t8 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x8cu), (uint32_t)(t6));
    t9 = (get_font_by_index(1u, &pnx_callee_eax), pnx_callee_eax);
    eax = t9;
    ecx = 0x10381fccu;
    edx = (uint32_t)(uintptr_t)(self) + 0x90u;
L_101eb6b7: ;
    E_101eb6b7: ;
    t10 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax)) + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ecx)) * 4u));
    t11 = xi_ld32(XI_PTR(unsigned char *, eax));
    xi_st32(XI_PTR(unsigned char *, edx), (uint32_t)(t10));
    if ((int32_t)(ecx + 2u) < (int32_t)0x10381fd6u)
    {
        ecx = ecx + 2u;
        edx = edx + 4u;
        goto L_101eb6b7;
    }
    ecx = ecx + 2u;
    edx = edx + 4u;
    ebx = t11;
    E_101eb6d0: ;
    *out_eax = eax;
    *out_edx = edx;
    t12 = (get_font_by_index(1u, &pnx_callee_eax), pnx_callee_eax);
    t13 = (*out_edx);
    t14 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t12)) + 0x12cu));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x64u), (uint32_t)(t14));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u), (uint32_t)(t14));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x49u), (uint8_t)(1u));
    YkWndList_SetLine(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), 0xfu, t14);
    t15 = (*out_edx);
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16u), (uint16_t)(6u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x30u), (uint32_t)(0x10381f98u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x26u), (uint16_t)(0x10u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2cu), (uint8_t)(4u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2du), (uint8_t)(3u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x58u), (uint8_t)((uint8_t)arg1));
    *out_eax = arg1;
    *out_edx = t15;
    { xi_st32(pnx_sp0 + (-16), (uint32_t)(arg1)); pnx_callee_eax = (*out_eax); t16 = (YkWndFriendMain_YkWndFriendMain_rebuild_rows(0u, XI_CAST(struct YkWndFriendMain *, (uint32_t)(uintptr_t)(self)), 0u, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), reg_ebp, (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x14u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t17 = (*out_edx);
    *out_ebx = ebx;
    *out_edx = t17;
    { pnx_callee_eax = (*out_eax); CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0u, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), in_zf, (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x1cu), 0x10382000u, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t18 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) != 0u)
    {
        edx = t18;
    E_101eb73c: ;
        if ((XI_GLOBAL(uint32_t, 0x10578480u)) != 0u)
        {
            eax = (XI_GLOBAL(uint32_t, 0x10578480u));
    E_101eb745: ;
            *out_ebx = in_ebx;
            { pnx_callee_eax = (*out_eax); CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0u, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), in_zf, (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x10u), 0x10381fecu, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
        }
    }
    E_101eb758: ;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}
