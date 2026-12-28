/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10064c30 */
#define XI_TYPED
#include "script_preprocess_file_wrapper_step_script_line_buffer_clear_10064c30.h"
#include "gcPMsgDbg_ScanMessageCB_10064cd0.h"
#include "script_line_buffer_clear_1006b4e0.h"
#include "script_line_buffer_set_1006b520.h"
#include "script_preprocess_file_noop_helper_1006b4f0.h"
#include "script_preprocess_file_wrapper_step_script_line_buffer_clear_inner_step_1006b5f0.h"

uint32_t script_preprocess_file_wrapper_step_script_line_buffer_clear(uint32_t pnx_entry, struct o_10064c30_1 *self, struct x_menu_conf1 *arg1, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, struct o_10064c30_1 *machine_ebx, uint32_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_114 (*(uintptr_t *)(uintptr_t)(xi_my + (-276)))
#define l_110 (*(uint32_t *)(uintptr_t)(xi_my + (-272)))
#define l_10c (*(uint32_t *)(uintptr_t)(xi_my + (-268)))
#define l_108 (*(uintptr_t *)(uintptr_t)(xi_my + (-264)))
#define l_104 (*(uintptr_t *)(uintptr_t)(xi_my + (-260)))
#define l_100 (*(struct x_menu_conf1 *)(uintptr_t)(xi_my + (-256)))
#else
    uintptr_t l_114;
    uint32_t l_110;
    uint32_t l_10c;
    uintptr_t l_108;
    uintptr_t l_104;
    struct x_menu_conf1 l_100;
#endif
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t af;
    uint32_t cf;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi = in_esi;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    struct x_menu_conf1 *t5;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_110;
            in_esi = l_10c;
            in_ebp = l_108;
            in_ebx = l_104;
            *out_ebp = l_108;
            *out_ebx = l_104;
            *out_edi = l_110;
            *out_esi = l_10c;
            goto E_10064c73;
        case 2:
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_110;
            in_esi = l_10c;
            in_ebp = l_108;
            in_ebx = l_104;
            *out_ebp = l_108;
            *out_ebx = l_104;
            *out_edi = l_110;
            *out_esi = l_10c;
            goto E_10064c95;
        default:
            break;
    }
E_10064c30:;
    l_104 = in_ebx;
    l_108 = in_ebp;
    l_10c = in_esi;
    l_110 = in_edi;
    *out_edx = in_edx;
    t1 = (script_line_buffer_clear((uint8_t *)(&l_100)), 0u);
    t2 = (uint32_t)(*out_edx);
    l_114 = (uintptr_t)arg1;
    t3 = (script_line_buffer_set(&l_100, arg1, t2, (uint32_t)esi, out_eax, out_ecx, out_edx, &pnx_callee_esi), (*out_eax));
    t4 = (*out_edx);
    l_114 = 0u;
    *out_edx = t4;
    t5 = (script_preprocess_file_wrapper_step_script_line_buffer_clear_inner_step((uintptr_t)(&l_100), 0u, out_eax), ((struct x_menu_conf1 *)(*out_eax)));
    t6 = (*out_edx);
    esi = (uintptr_t)t5;
    edi = (uintptr_t)(&g_10353b6c);
    ecx = 2u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx)
    {
        {
            uint8_t a = *((uint8_t *)esi);
            uint8_t b = *((uint8_t *)edi);
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (!zf)
        {
            break;
        }
    }
    if (!zf)
    {
        edx = t6;
        goto L_10064c95;
    }
    edx = t6;
E_10064c73:;
    l_114 = (uintptr_t)arg1;
    *out_eax = 0u;
    *out_edx = edx;
    t7 = (XI_AT(-280) gcPMsgDbg_ScanMessageCB(0u, self, (uintptr_t)arg1, af, cf, in_df, in_ebp, in_ebx, edi, edx, esi, of, pf, sf, zf, (struct o_10064c30_1 *)in_ebx, edi, esi, out_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t8 = (uint32_t)(*out_edx);
    t9 = (script_preprocess_file_noop_helper(), 0u);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (t9 & 0xffffff00u) | ((uint8_t)t7);
L_10064c95:;
E_10064c95:;
    *out_eax = 0u;
    t10 = (script_preprocess_file_noop_helper(), 0u);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return t10 & 0xffffff00u;
    return 0u;
}

#undef l_100
#undef l_104
#undef l_108
#undef l_10c
#undef l_110
#undef l_114

/* the judge's shim includes this file and calls it with 32-bit words */
#define script_preprocess_file_wrapper_step_script_line_buffer_clear(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25) (XI_SP(a18) script_preprocess_file_wrapper_step_script_line_buffer_clear(((a0) == 0x10064c73u ? 1u : (a0) == 0x10064c95u ? 2u : 0u), (struct o_10064c30_1 *)(uintptr_t)(a1), (struct x_menu_conf1 *)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (a11), (a12), (a13), (a14), (struct o_10064c30_1 *)(uintptr_t)(a15), (a16), (uintptr_t)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25)))
