/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1007b570.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "cmd_equipset_1007b570.h"
#include "EquipSetMenuSubA_do_player_can_use_item_gate_a_101a7af0.h"
#include "YkMyroom_fn_101cc0d0_101cc0d0.h"
#include "equipset_number_is_valid_101a7ad0.h"
#include "fn_10313979_10313979.h"

uint32_t cmd_equipset(unsigned char *self, uint32_t arg3, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ebx = in_ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx = in_edx;
    uint32_t esi;
    uint32_t loc_4;
    unsigned of;
    unsigned pf;
    unsigned sf;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    unsigned zf;
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103551e0u))) + (4)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x103551e0u));
        ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103551e0u))) + (4));
        goto L_1007b58c;
    }
    return -arg3;
L_1007b58c: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = YkMyroom_fn_101cc0d0(XI_CAST(struct YkMyroom *, (*out_ecx)), 0x46u, 0u, eax, ebx, in_edx, (pnx_sp0_src - 0x14u), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    if ((uint8_t)t1 == 0u)
    {
        edx = t2;
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) & 0xffffff00u);
        goto L_1007b617;
    }
    eax = t1;
    t3 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103551e0u))) + (4));
    *out_eax = eax;
    *out_ecx = (XI_GLOBAL(uint32_t, 0x103551e0u));
    *out_edx = t3;
    t4 = (XI_GLOBAL(uint32_t, 0x103551e0u));
    pnx_esp = pnx_sp0_src - 0x8u;
    t5 = (fn_10313979(t3, 0u, 0xau, ebx, esi, zf, (pnx_esp - 0x10u), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t6 = (*out_ecx);
    t7 = (*out_edx);
    *out_edx = t7;
    pnx_esp = pnx_sp0_src - 0x8u;
    t8 = equipset_number_is_valid(t5, edx, (uint32_t *)(uintptr_t)(out_edx));
    t9 = (*out_edx);
    if ((uint8_t)t8 != 0u)
    {
        edx = t9;
        ebx = t5;
        goto L_1007b5c7;
    }
    edx = t9;
    *out_edx = edx;
    return -arg3;
L_1007b5c7: ;
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103551e0u))) + (8)) == 0u)
    {
        ebx = (ebx & 0xffffff00u) | (uint8_t)((uint8_t)ebx - 1u);
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) & 0xffffff00u);
    }
    else
    {
        ebx = (ebx & 0xffffff00u) | (uint8_t)((uint8_t)ebx - 1u);
        esi = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103551e0u))) + (8));
        edi = 0x103580c0u;
        ecx = 5u;
        cf = 0u;
        pf = PARITY(0u);
        af = 0u;
        zf = 1u;
        sf = 0u;
        of = 0u;
        while (ecx) { { uint8_t a = xi_ld8(XI_PTR(unsigned char *, esi) + (0)), b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (!zf) break; }
        if (zf)
        {
            eax = 0u;
        }
        else
        {
            eax = -cf + 1u - cf;
        }
        if (eax != 0u)
        {
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) & 0xffffff00u);
        }
        else
        {
    loc_4 = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | 1u);
        }
    }
    t10 = (edx & 0xffff0000u) | (uint8_t)ebx;
    *out_ebx = ebx;
    *out_edx = t10;
    pnx_esp = pnx_sp0_src - 0x14u;
    t11 = EquipSetMenuSubA_do_player_can_use_item_gate_a(0u, t10, loc_4, in_df, eax, in_ebp, ebx, ecx, edi, edx, esi, in_ebp, ebx, edi, edx, esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t12 = (*out_edx);
    if ((uint8_t)t11 != 0u)
    {
        edx = t12;
        goto L_1007b617;
    }
    edx = t12;
    *out_ebx = in_ebx;
    *out_edx = edx;
    return -arg3;
L_1007b617: ;
    *out_ebx = in_ebx;
    *out_edx = edx;
    return arg3;
    return eax;
}
