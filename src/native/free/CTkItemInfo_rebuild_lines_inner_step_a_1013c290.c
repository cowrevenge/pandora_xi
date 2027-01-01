/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1013c290 */
#define XI_TYPED
#include "CTkItemInfo_rebuild_lines_inner_step_a_1013c290.h"
#include "BlueMagicSetListMenuSubA_OnDrawCalc_compute_helper_1015b1e0.h"

/* not converted yet: YkWndBazarMessage_decode_text_line_wrapper */
#ifdef XI_JUDGE32
#include "YkWndBazarMessage_decode_text_line_wrapper_101ca520.h"
#ifdef XI_STACK
#define YkWndBazarMessage_decode_text_line_wrapper(sp, a0, a1, a2, a3, a5) ((uintptr_t)(uint32_t)(YkWndBazarMessage_decode_text_line_wrapper)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5)))
#else
#define YkWndBazarMessage_decode_text_line_wrapper(sp, a0, a1, a2, a3, a5) ((uintptr_t)(uint32_t)(YkWndBazarMessage_decode_text_line_wrapper)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5)))
#endif
#else
extern uintptr_t YkWndBazarMessage_decode_text_line_wrapper(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define YkWndBazarMessage_decode_text_line_wrapper(sp, ...) (YkWndBazarMessage_decode_text_line_wrapper)(__VA_ARGS__)
#endif
void CTkItemInfo_rebuild_lines_inner_step_a(uint32_t pnx_entry, uintptr_t self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uint32_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uintptr_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uintptr_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10010020_4 l_24;
    struct o_10010020_4 l_20;
    struct o_10010020_4 l_1c;
    struct o_100013c0_t3 l_18;
    uint32_t l_14;
    uintptr_t l_10;
    uintptr_t l_c;
    uint32_t l_8;
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_10;
    uint32_t loc_14;
    uint32_t loc_4;
    uint32_t loc_8;
    uintptr_t loc_c;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            in_edi = machine_edi;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_esi = l_20.f_0;
            goto E_1013c2a3;
        case 2:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_c = l_c;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1013c2c0;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_c = l_c;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1013c2da;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_c = l_c;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1013c2e8;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_c = l_c;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1013c2ec;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_c = l_c;
            loc_4 = l_4;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1013c2f3;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_c = l_c;
            loc_4 = l_4;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1013c2f7;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_c = l_c;
            loc_4 = l_4;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1013c2ff;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_c = l_c;
            loc_4 = l_4;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1013c306;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1013c310;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1013c314;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1013c320;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1013c322;
        case 14:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1013c336;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1013c350;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1013c36c;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1013c371;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1013c377;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1013c37e;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1013c388;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1013c392;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1013c399;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1013c3a0;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1013c3a5;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1013c3d1;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1013c3d2;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1013c3d8;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1013c3d9;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1013c3dd;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1013c3ef;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1013c3fb;
        case 32:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1013c403;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1013c404;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1013c408;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1013c41a;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1013c424;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1013c42e;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1013c440;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1013c447;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1013c450;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1013c45a;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1013c463;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1013c46d;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1013c476;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1013c47e;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1013c489;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1013c48d;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1013c491;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1013c49a;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1013c4a4;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1013c4ab;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_esi = l_20.f_0;
            goto E_1013c4b0;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_esi = l_20.f_0;
            goto E_1013c4b5;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_esi = l_20.f_0;
            goto E_1013c4c7;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_esi = l_20.f_0;
            goto E_1013c4d9;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_esi = l_20.f_0;
            goto E_1013c4e3;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_esi = l_20.f_0;
            goto E_1013c4f2;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            in_edi = machine_edi;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_esi = l_20.f_0;
            goto E_1013c4f9;
        default:
            break;
    }
    if (((struct o_1013c290_1 *)self)->f_1c == 0)
    {
        goto L_1013c4f9;
    }
E_1013c2a3:;
    ((struct o_1013c290_1 *)self)->f_383_1 = (uint8_t)1u;
    if (((struct o_1013c290_1 *)self)->f_12c_1 == 0u)
    {
        ecx = ((uint32_t)self & 0xffffff00u) | ((struct o_1013c290_1 *)self)->f_12c_1;
        edx = in_edx;
        loc_c = 0u;
    }
    else
    {
        ecx = ((uint32_t)self & 0xffffff00u) | ((struct o_1013c290_1 *)self)->f_12c_1;
    E_1013c2c0:;
        t1 = ((uint32_t)(self + 0x12cu) & 0xffff0000u) | ((struct o_1013c290_1 *)self)->f_34c;
        *out_eax = t1;
        *out_edx = in_edx;
        {
            l_24.f_0 = in_edi;
            l_20.f_0 = in_esi;
            l_1c.f_0 = in_ebp;
            t2 = YkWndBazarMessage_decode_text_line_wrapper(-52, t1, self + 0x12cu, (uintptr_t)(&g_1036fe74), 0u, &pnx_callee_eax);
        }
        t3 = (*out_ecx);
        t4 = (*out_edx);
        ecx = t3;
        edx = t4;
        loc_c = t2;
    }
E_1013c2da:;
    if (!((uint32_t)((struct o_1013c290_1 *)self)->f_374 & 1u))
    {
        eax = ((struct o_1013c290_1 *)self)->f_374;
    }
    else
    {
        eax = ((struct o_1013c290_1 *)self)->f_374;
    E_1013c2e8:;
        ((struct o_1013c290_1 *)self)->f_2c = (uint8_t)0u;
    }
E_1013c2ec:;
    if (((struct o_1013c290_1 *)self)->f_2c == 0u)
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_1013c290_1 *)self)->f_2c;
        loc_4 = 0u;
    }
    else
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_1013c290_1 *)self)->f_2c;
    E_1013c2f3:;
        loc_4 = 1u;
    }
E_1013c2f7:;
    if (((uint32_t)eax & 2u) != 0u)
    {
    E_1013c2ff:;
        ((struct o_1013c290_1 *)self)->f_ac = (uint8_t)0u;
    }
E_1013c306:;
    if (((struct o_1013c290_1 *)self)->f_ac == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1013c290_1 *)self)->f_ac;
        loc_8 = 0u;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1013c290_1 *)self)->f_ac;
    E_1013c310:;
        loc_8 = 1u;
    }
E_1013c314:;
    if (((struct o_1013c290_1 *)self)->f_278 == 0u)
    {
        ebx = 0u;
    }
    else
    {
    E_1013c320:;
        ebx = 1u;
    }
E_1013c322:;
    if (((struct o_1013c290_1 *)self)->f_1b8_1 == 0u)
    {
        loc_10 = 0u;
    }
    else
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_1013c290_1 *)self)->f_1b8_1;
    E_1013c336:;
        t5 = ((uint32_t)ecx & 0xffff0000u) | ((struct o_1013c290_1 *)self)->f_34c;
        *out_eax = self + 0x1b8u;
        *out_edx = edx;
        {
            l_24.f_0 = in_edi;
            l_20.f_0 = in_esi;
            l_1c.f_0 = in_ebp;
            t6 = YkWndBazarMessage_decode_text_line_wrapper(-52, t5, self + 0x1b8u, (uintptr_t)(&g_1036fe74), 0u, &pnx_callee_eax);
        }
        t7 = (*out_edx);
        edx = t7;
        loc_10 = t6;
    }
E_1013c350:;
    if (((struct o_1013c290_1 *)self)->f_1c->f_154c == 0)
    {
        eax = ((struct o_1013c290_1 *)self)->f_1c->f_154c;
        ecx = (uintptr_t)((struct o_1013c290_1 *)self)->f_1c;
        loc_14 = (uint8_t)l_14;
        goto L_1013c3a0;
    }
    eax = ((struct o_1013c290_1 *)self)->f_1c->f_154c;
    ecx = (uintptr_t)((struct o_1013c290_1 *)self)->f_1c;
    loc_14 = (uint8_t)l_14;
E_1013c36c:;
    if ((*((uint8_t *)eax)) != 1u)
    {
        goto L_1013c3a0;
    }
E_1013c371:;
    if (((int32_t)loc_10) > 0)
    {
    E_1013c377:;
        if (((struct o_1013c290_1 *)self)->f_2c != 0u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1013c290_1 *)self)->f_2c;
            goto L_1013c399;
        }
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1013c290_1 *)self)->f_2c;
    E_1013c37e:;
        if (((struct o_1013c290_1 *)self)->f_ac != 0u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1013c290_1 *)self)->f_ac;
            goto L_1013c399;
        }
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1013c290_1 *)self)->f_ac;
    E_1013c388:;
        if (((struct o_1013c290_1 *)self)->f_278 != 0u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1013c290_1 *)self)->f_278;
            goto L_1013c399;
        }
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1013c290_1 *)self)->f_278;
    E_1013c392:;
        loc_14 = (loc_14 & 0xffff00ffu) | 0x100u;
    }
L_1013c3a5:;
E_1013c3a5:;
    *out_eax = eax;
    t8 = BlueMagicSetListMenuSubA_OnDrawCalc_compute_helper((struct o_1014c020_0 *)((struct o_1009ab40_1 *)ecx), 0u);
    if (((uint8_t)(loc_14 >> 8u)) == 0u)
    {
        eax = ((((0xcu - (uint32_t)ebx) - loc_8) - loc_4) - (uint32_t)loc_c) - 1u;
        ecx = (((0xcu - (uint32_t)ebx) - loc_8) - loc_4) - (uint32_t)loc_c;
        ebx = loc_c;
        ebp = t8;
    }
    else
    {
        eax = ((((0xcu - (uint32_t)ebx) - loc_8) - loc_4) - (uint32_t)loc_c) - 1u;
        ecx = (((0xcu - (uint32_t)ebx) - loc_8) - loc_4) - (uint32_t)loc_c;
        ebx = loc_c;
        ebp = t8;
    E_1013c3d1:;
        eax = (uint32_t)eax - 1u;
    }
E_1013c3d2:;
    if (((int32_t)ebp) <= 0)
    {
        edx = 0u;
        edi = 1u;
    }
    else
    {
    E_1013c3d8:;
        eax = (uint32_t)eax - 1u;
        edx = 0u;
        edi = 1u;
    L_1013c3d9:;
    E_1013c3d9:;
        if (((int32_t)edx) >= ((int32_t)eax))
        {
            goto L_1013c3ef;
        }
    E_1013c3dd:;
        ((struct o_1013c290_1 *)self)->a_383_1[(int32_t)((uint32_t)edi)] = (uint8_t)((uint8_t)(((uint8_t)edx) + 0xau));
        if (((int32_t)((uint32_t)edx + 1u)) < ((int32_t)ebp))
        {
            ebx = ((uint32_t)ebx & 0xffffff00u) | ((uint8_t)(((uint8_t)edx) + 0xau));
            edx = (uint32_t)edx + 1u;
            edi = (uint32_t)edi + 1u;
            goto L_1013c3d9;
        }
        ebx = ((uint32_t)ebx & 0xffffff00u) | ((uint8_t)(((uint8_t)edx) + 0xau));
        edx = (uint32_t)edx + 1u;
        edi = (uint32_t)edi + 1u;
    }
L_1013c3ef:;
E_1013c3ef:;
    if (((uint8_t)(loc_14 >> 0x10u)) == 0u)
    {
        ebx = ((uint32_t)ebx & 0xffffff00u) | ((uint8_t)(loc_14 >> 0x10u));
        ebp = loc_10;
    }
    else
    {
        ebx = ((uint32_t)ebx & 0xffffff00u) | ((uint8_t)(loc_14 >> 0x10u));
        ebp = loc_10;
    E_1013c3fb:;
        if (((int32_t)ebp) <= 0)
        {
            eax = 0u;
        }
        else
        {
            ecx = (uint32_t)ecx - (uint32_t)edi;
        E_1013c403:;
            eax = 0u;
            ecx = (uint32_t)ecx - 1u;
        L_1013c404:;
        E_1013c404:;
            if (((int32_t)eax) >= ((int32_t)ecx))
            {
                goto L_1013c41a;
            }
        E_1013c408:;
            ((struct o_1013c290_1 *)self)->a_383_1[(int32_t)((uint32_t)edi)] = (uint8_t)((uint8_t)(((uint8_t)eax) + 0x1eu));
            if (((int32_t)((uint32_t)eax + 1u)) < ((int32_t)ebp))
            {
                edx = ((uint32_t)edx & 0xffffff00u) | ((uint8_t)(((uint8_t)eax) + 0x1eu));
                eax = (uint32_t)eax + 1u;
                edi = (uint32_t)edi + 1u;
                goto L_1013c404;
            }
            edx = ((uint32_t)edx & 0xffffff00u) | ((uint8_t)(((uint8_t)eax) + 0x1eu));
            eax = (uint32_t)eax + 1u;
            edi = (uint32_t)edi + 1u;
        }
    }
L_1013c41a:;
E_1013c41a:;
    if (((struct o_1013c290_1 *)self)->f_12c_1 == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1013c290_1 *)self)->f_12c_1;
    }
    else
    {
    E_1013c424:;
        if (((int32_t)loc_c) <= 0)
        {
            eax = 0u;
            goto L_1013c440;
        }
        eax = 0u;
        ecx = loc_c;
    L_1013c42e:;
    E_1013c42e:;
        ((struct o_1013c290_1 *)self)->a_383_1[(int32_t)((uint32_t)edi)] = (uint8_t)((uint8_t)(((uint8_t)eax) + 0x32u));
        if (((int32_t)((uint32_t)eax + 1u)) < ((int32_t)ecx))
        {
            edx = ((uint32_t)edx & 0xffffff00u) | ((uint8_t)(((uint8_t)eax) + 0x32u));
            eax = (uint32_t)eax + 1u;
            edi = (uint32_t)edi + 1u;
            goto L_1013c42e;
        }
        edx = ((uint32_t)edx & 0xffffff00u) | ((uint8_t)(((uint8_t)eax) + 0x32u));
        eax = (uint32_t)eax + 1u;
        edi = (uint32_t)edi + 1u;
    }
L_1013c440:;
E_1013c440:;
    if (((struct o_1013c290_1 *)self)->f_2c == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1013c290_1 *)self)->f_2c;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1013c290_1 *)self)->f_2c;
    E_1013c447:;
        ((struct o_1013c290_1 *)self)->a_383_1[(int32_t)((uint32_t)edi)] = (uint8_t)0x3cu;
        edi = (uint32_t)edi + 1u;
    }
E_1013c450:;
    if (((struct o_1013c290_1 *)self)->f_ac == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1013c290_1 *)self)->f_ac;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1013c290_1 *)self)->f_ac;
    E_1013c45a:;
        ((struct o_1013c290_1 *)self)->a_383_1[(int32_t)((uint32_t)edi)] = (uint8_t)0x3du;
        edi = (uint32_t)edi + 1u;
    }
E_1013c463:;
    if (((struct o_1013c290_1 *)self)->f_278 == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1013c290_1 *)self)->f_278;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1013c290_1 *)self)->f_278;
    E_1013c46d:;
        ((struct o_1013c290_1 *)self)->a_383_1[(int32_t)((uint32_t)edi)] = (uint8_t)0x3eu;
        edi = (uint32_t)edi + 1u;
    }
E_1013c476:;
    if ((loc_14 >> 0x18u) == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | (loc_14 >> 0x18u);
    }
    else
    {
        eax = ((uint32_t)eax & 0xffffff00u) | (loc_14 >> 0x18u);
    E_1013c47e:;
        if (((struct o_1013c290_1 *)self)->a_382[(int32_t)((uint32_t)edi)] == 0x3cu)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1013c290_1 *)self)->a_382[(int32_t)((uint32_t)edi)];
            goto L_1013c491;
        }
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1013c290_1 *)self)->a_382[(int32_t)((uint32_t)edi)];
    E_1013c489:;
        if (((uint8_t)eax) == 0x3du)
        {
            goto L_1013c491;
        }
    E_1013c48d:;
        if (((uint8_t)eax) != 0x3eu)
        {
            goto L_1013c49a;
        }
    L_1013c491:;
    E_1013c491:;
        ((struct o_1013c290_1 *)self)->a_382[(int32_t)((uint32_t)edi)] = (uint8_t)((uint8_t)(((uint8_t)eax) + 0xau));
        eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)(((uint8_t)eax) + 0xau));
    }
L_1013c49a:;
E_1013c49a:;
    if (((uint8_t)(loc_14 >> 8u)) == 0u)
    {
        edx = ((uint32_t)edx & 0xffffff00u) | 0x50u;
    }
    else
    {
        edx = ((uint32_t)edx & 0xffffff00u) | 0x50u;
    E_1013c4a4:;
        ((struct o_1013c290_1 *)self)->a_383_1[(int32_t)((uint32_t)edi)] = (uint8_t)((uint8_t)edx);
    }
E_1013c4ab:;
    if (((int32_t)ebp) <= 0)
    {
        goto L_1013c4f9;
    }
E_1013c4b0:;
    if (((uint8_t)ebx) == 1u)
    {
        goto L_1013c4f9;
    }
E_1013c4b5:;
    ((struct o_1013c290_1 *)self)->f_38f_1 = (uint8_t)1u;
    if (((int32_t)ebp) <= 0)
    {
        eax = 0u;
        ecx = 1u;
        goto L_1013c4d9;
    }
    eax = 0u;
    ecx = 1u;
L_1013c4c7:;
E_1013c4c7:;
    ((struct o_1013c290_1 *)self)->a_38f_1[(int32_t)((uint32_t)ecx)] = (uint8_t)((uint8_t)(((uint8_t)eax) + 0x1eu));
    if (((int32_t)((uint32_t)eax + 1u)) < ((int32_t)ebp))
    {
        ecx = (uint32_t)ecx + 1u;
        ebx = ((uint32_t)ebx & 0xffffff00u) | ((uint8_t)(((uint8_t)eax) + 0x1eu));
        eax = (uint32_t)eax + 1u;
        goto L_1013c4c7;
    }
    eax = (uint32_t)eax + 1u;
    ecx = (uint32_t)ecx + 1u;
L_1013c4d9:;
E_1013c4d9:;
    if (((struct o_1013c290_1 *)self)->f_278 == 0u)
    {
        goto L_1013c4f2;
    }
E_1013c4e3:;
    ((struct o_1013c290_1 *)self)->a_38f_1[(int32_t)((uint32_t)ecx)] = (uint8_t)0x48u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_1013c399:;
E_1013c399:;
    loc_14 = (loc_14 & 0xffffffu) | 0x1000000u;
    goto L_1013c3a5;
L_1013c3a0:;
E_1013c3a0:;
    loc_14 = (loc_14 & 0xff00ffffu) | 0x10000u;
    goto L_1013c3a5;
L_1013c4f2:;
E_1013c4f2:;
    ((struct o_1013c290_1 *)self)->a_38f_1[(int32_t)((uint32_t)ecx)] = (uint8_t)((uint8_t)edx);
L_1013c4f9:;
E_1013c4f9:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
}

#undef YkWndBazarMessage_decode_text_line_wrapper
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkItemInfo_rebuild_lines_inner_step_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) (XI_SP(a11) CTkItemInfo_rebuild_lines_inner_step_a(((a0) == 0x1013c2a3u ? 1u : (a0) == 0x1013c2c0u ? 2u : (a0) == 0x1013c2dau ? 3u : (a0) == 0x1013c2e8u ? 4u : (a0) == 0x1013c2ecu ? 5u : (a0) == 0x1013c2f3u ? 6u : (a0) == 0x1013c2f7u ? 7u : (a0) == 0x1013c2ffu ? 8u : (a0) == 0x1013c306u ? 9u : (a0) == 0x1013c310u ? 10u : (a0) == 0x1013c314u ? 11u : (a0) == 0x1013c320u ? 12u : (a0) == 0x1013c322u ? 13u : (a0) == 0x1013c336u ? 14u : (a0) == 0x1013c350u ? 15u : (a0) == 0x1013c36cu ? 16u : (a0) == 0x1013c371u ? 17u : (a0) == 0x1013c377u ? 18u : (a0) == 0x1013c37eu ? 19u : (a0) == 0x1013c388u ? 20u : (a0) == 0x1013c392u ? 21u : (a0) == 0x1013c399u ? 22u : (a0) == 0x1013c3a0u ? 23u : (a0) == 0x1013c3a5u ? 24u : (a0) == 0x1013c3d1u ? 25u : (a0) == 0x1013c3d2u ? 26u : (a0) == 0x1013c3d8u ? 27u : (a0) == 0x1013c3d9u ? 28u : (a0) == 0x1013c3ddu ? 29u : (a0) == 0x1013c3efu ? 30u : (a0) == 0x1013c3fbu ? 31u : (a0) == 0x1013c403u ? 32u : (a0) == 0x1013c404u ? 33u : (a0) == 0x1013c408u ? 34u : (a0) == 0x1013c41au ? 35u : (a0) == 0x1013c424u ? 36u : (a0) == 0x1013c42eu ? 37u : (a0) == 0x1013c440u ? 38u : (a0) == 0x1013c447u ? 39u : (a0) == 0x1013c450u ? 40u : (a0) == 0x1013c45au ? 41u : (a0) == 0x1013c463u ? 42u : (a0) == 0x1013c46du ? 43u : (a0) == 0x1013c476u ? 44u : (a0) == 0x1013c47eu ? 45u : (a0) == 0x1013c489u ? 46u : (a0) == 0x1013c48du ? 47u : (a0) == 0x1013c491u ? 48u : (a0) == 0x1013c49au ? 49u : (a0) == 0x1013c4a4u ? 50u : (a0) == 0x1013c4abu ? 51u : (a0) == 0x1013c4b0u ? 52u : (a0) == 0x1013c4b5u ? 53u : (a0) == 0x1013c4c7u ? 54u : (a0) == 0x1013c4d9u ? 55u : (a0) == 0x1013c4e3u ? 56u : (a0) == 0x1013c4f2u ? 57u : (a0) == 0x1013c4f9u ? 58u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18)))
