/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b8850 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "FsTextInputDisplay_adjust_text_101b8850.h"
#include "FsTextInputDisplay_FsTextInputDisplay_count_display_width_101b8c10.h"
#include "TextInputFiles_Nop_101908d0.h"
#include "font_find_gaiji_shape_for_char_10190830.h"
#include "font_usgaiji_shape_find_1011cec0.h"

uintptr_t FsTextInputDisplay_adjust_text(uint32_t pnx_entry, uintptr_t self, uintptr_t arg5, struct o_10005a40_v6146 *arg6, struct o_101b8850_4 *arg1, uint32_t arg2, struct o_101b8850_6 *arg3, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uintptr_t machine_ebp, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_190 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-400)))
#define l_18c (*(struct o_10190280_18 **)(uintptr_t)(xi_my + (-396)))
#define l_188 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-392)))
#define l_184 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-388)))
#define l_180 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-384)))
#define l_17c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-380)))
#define l_178 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-376)))
#define l_174 (*(struct o_n23144 *)(uintptr_t)(xi_my + (-372)))
#define l_170 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-368)))
#define l_16c (*(void **)(uintptr_t)(xi_my + (-364)))
#define l_168 (*(struct o_1018fe70_0 *)(uintptr_t)(xi_my + (-360)))
#else
    struct o_10005a40_v6732 l_190;
    struct o_10190280_18 *l_18c;
    struct o_100013c0_t3 l_188;
    struct o_100013c0_t3 l_184;
    struct o_100013c0_t3 l_180;
    struct o_100013c0_t3 l_17c;
    struct o_10005a40_v6146 l_178;
    struct o_n23144 l_174;
    struct o_10005a40_v6732 l_170;
    void *l_16c;
    struct o_1018fe70_0 l_168;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_16c;
    uintptr_t loc_174;
    uintptr_t loc_178;
    uint32_t loc_17c;
    uint32_t loc_180;
    uint32_t loc_184;
    uint32_t loc_188;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    struct o_10190280_18 *t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uint32_t t29;
    uint32_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = (*out_ecx);
            edi = machine_edi;
            in_edi = l_188.f_0;
            in_esi = l_184.f_0;
            in_ebp = l_180.f_0;
            in_ebx = l_17c.f_0;
            *out_ebp = l_180.f_0;
            *out_ebx = l_17c.f_0;
            *out_edi = l_188.f_0;
            *out_esi = l_184.f_0;
            goto E_101b8874;
        case 2:
            eax = (*out_eax);
            self = (*out_ecx);
            edi = machine_edi;
            in_edi = l_188.f_0;
            in_esi = l_184.f_0;
            in_ebp = l_180.f_0;
            in_ebx = l_17c.f_0;
            *out_ebp = l_180.f_0;
            *out_ebx = l_17c.f_0;
            *out_edi = l_188.f_0;
            *out_esi = l_184.f_0;
            goto E_101b8878;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_101b8882;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_16c = (uintptr_t)l_16c;
            goto E_101b888c;
        case 5:
            ecx = (*out_ecx);
            esi = machine_esi;
            edi = machine_edi;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_16c = (uintptr_t)l_16c;
            goto E_101b889d;
        case 6:
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_16c = (uintptr_t)l_16c;
            goto E_101b88a6;
        case 7:
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_16c = (uintptr_t)l_16c;
            goto E_101b88ab;
        case 8:
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_16c = (uintptr_t)l_16c;
            goto E_101b88b3;
        case 9:
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_16c = (uintptr_t)l_16c;
            goto E_101b88b8;
        case 10:
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_16c = (uintptr_t)l_16c;
            goto E_101b88c1;
        case 11:
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_16c = (uintptr_t)l_16c;
            goto E_101b88cc;
        case 12:
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_174 = l_174.f_0;
            loc_16c = (uintptr_t)l_16c;
            goto E_101b88db;
        case 13:
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_174 = l_174.f_0;
            loc_16c = (uintptr_t)l_16c;
            goto E_101b88e2;
        case 14:
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_174 = l_174.f_0;
            loc_16c = (uintptr_t)l_16c;
            goto E_101b88e8;
        case 15:
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_174 = l_174.f_0;
            loc_16c = (uintptr_t)l_16c;
            goto E_101b88ee;
        case 16:
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_174 = l_174.f_0;
            loc_16c = (uintptr_t)l_16c;
            goto E_101b88f5;
        case 17:
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_174 = l_174.f_0;
            loc_16c = (uintptr_t)l_16c;
            goto E_101b88fe;
        case 18:
            ecx = (*out_ecx);
            esi = machine_esi;
            edi = machine_edi;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_174 = l_174.f_0;
            loc_16c = (uintptr_t)l_16c;
            goto E_101b8905;
        case 19:
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_174 = l_174.f_0;
            loc_16c = (uintptr_t)l_16c;
            goto E_101b890a;
        case 20:
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_174 = l_174.f_0;
            loc_16c = (uintptr_t)l_16c;
            goto E_101b8911;
        case 21:
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_174 = l_174.f_0;
            loc_16c = (uintptr_t)l_16c;
            goto E_101b8918;
        case 22:
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_174 = l_174.f_0;
            loc_16c = (uintptr_t)l_16c;
            goto E_101b891e;
        case 23:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_178 = l_178.f_0;
            loc_174 = l_174.f_0;
            loc_16c = (uintptr_t)l_16c;
            goto E_101b8929;
        case 24:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_178 = l_178.f_0;
            loc_174 = l_174.f_0;
            loc_16c = (uintptr_t)l_16c;
            goto E_101b892d;
        case 25:
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_178 = l_178.f_0;
            loc_174 = l_174.f_0;
            loc_16c = (uintptr_t)l_16c;
            goto E_101b893f;
        case 26:
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_178 = l_178.f_0;
            loc_174 = l_174.f_0;
            loc_16c = (uintptr_t)l_16c;
            goto E_101b8948;
        case 27:
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_178 = l_178.f_0;
            loc_174 = l_174.f_0;
            loc_16c = (uintptr_t)l_16c;
            goto E_101b894e;
        case 28:
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_178 = l_178.f_0;
            loc_174 = l_174.f_0;
            loc_16c = (uintptr_t)l_16c;
            goto E_101b8956;
        case 29:
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_178 = l_178.f_0;
            loc_174 = l_174.f_0;
            loc_16c = (uintptr_t)l_16c;
            goto E_101b895b;
        case 30:
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_178 = l_178.f_0;
            loc_174 = l_174.f_0;
            loc_16c = (uintptr_t)l_16c;
            goto E_101b8960;
        case 31:
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_178 = l_178.f_0;
            loc_174 = l_174.f_0;
            loc_16c = (uintptr_t)l_16c;
            goto E_101b8965;
        case 32:
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_178 = l_178.f_0;
            loc_174 = l_174.f_0;
            loc_16c = (uintptr_t)l_16c;
            goto E_101b896a;
        case 33:
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_178 = l_178.f_0;
            loc_174 = l_174.f_0;
            loc_16c = (uintptr_t)l_16c;
            goto E_101b896f;
        case 34:
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_178 = l_178.f_0;
            loc_174 = l_174.f_0;
            loc_16c = (uintptr_t)l_16c;
            goto E_101b8974;
        case 35:
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_178 = l_178.f_0;
            loc_174 = l_174.f_0;
            loc_16c = (uintptr_t)l_16c;
            goto E_101b8975;
        case 36:
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_178 = l_178.f_0;
            loc_174 = l_174.f_0;
            loc_16c = (uintptr_t)l_16c;
            goto E_101b8979;
        case 37:
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_178 = l_178.f_0;
            loc_174 = l_174.f_0;
            loc_16c = (uintptr_t)l_16c;
            goto E_101b897d;
        case 38:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_178 = l_178.f_0;
            loc_174 = l_174.f_0;
            loc_16c = (uintptr_t)l_16c;
            goto E_101b8981;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101b89c3;
        case 40:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101b89d5;
        case 41:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101b89d9;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101b89e1;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101b89e5;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101b89e9;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101b89ed;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101b89f7;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101b89fb;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101b8a02;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101b8a0c;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101b8a10;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101b8a1d;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101b8a38;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101b8a3a;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101b8a46;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_101b8a54;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_101b8a5b;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_101b8a5f;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_101b8a63;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_101b8a67;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_101b8a71;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_101b8a75;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_101b8a7f;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_101b8a82;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_101b8a86;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_101b8a8c;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_101b8a91;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_101b8a92;
        case 68:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101b8a9a;
        case 69:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101b8aab;
        case 70:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101b8aaf;
        case 71:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101b8ab7;
        case 72:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101b8abe;
        case 73:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101b8ac2;
        case 74:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101b8ac6;
        case 75:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101b8aca;
        case 76:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101b8ad4;
        case 77:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101b8ad7;
        case 78:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101b8adb;
        case 79:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101b8ae1;
        case 80:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101b8ae6;
        case 81:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101b8ae7;
        case 82:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101b8aed;
        case 83:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101b8b27;
        case 84:
            eax = (*out_eax);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101b8b35;
        case 85:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_101b8b3b;
        case 86:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_101b8b48;
        case 87:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_101b8b54;
        case 88:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101b8b5b;
        case 89:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101b8b6f;
        case 90:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101b8b75;
        case 91:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101b8b7e;
        case 92:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101b8b83;
        case 93:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101b8b86;
        case 94:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101b8b88;
        case 95:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101b8b96;
        case 96:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101b8b9d;
        case 97:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_101b8bb4;
        case 98:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_101b8bdd;
        case 99:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_16c = (uintptr_t)l_16c;
            goto E_101b8bf6;
        default:
            break;
    }
    l_17c.f_0 = in_ebx;
    l_180.f_0 = in_ebp;
    l_184.f_0 = in_esi;
    l_188.f_0 = in_edi;
    l_16c = (void *)self;
    if (((int32_t)arg6->f_0) < 0)
    {
        eax = arg6->f_0;
        goto L_101b8878;
    }
    eax = arg6->f_0;
E_101b8874:;
    if (((int32_t)eax) < ((int32_t)arg2))
    {
        ecx = self;
        loc_17c = in_ebx;
        loc_180 = in_ebp;
        loc_184 = in_esi;
        loc_188 = in_edi;
        loc_16c = self;
        goto L_101b888c;
    }
L_101b8878:;
E_101b8878:;
    l_18c = (struct o_10190280_18 *)(&g_1037c8f4);
    *out_eax = eax;
    *out_ecx = self;
    t1 = TextInputFiles_Nop();
    t2 = (*out_ecx);
    eax = t1;
    ecx = t2;
E_101b8882:;
    ((struct o_101b8850_1 *)self)->f_28 = 0u;
    loc_17c = l_17c.f_0;
    loc_180 = l_180.f_0;
    loc_184 = l_184.f_0;
    loc_188 = l_188.f_0;
    loc_16c = (uintptr_t)l_16c;
L_101b888c:;
E_101b888c:;
    if (((int32_t)arg2) <= 1)
    {
        edx = 0u;
    }
    else
    {
    E_101b889d:;
        edx = 0u;
        esi = (uintptr_t)arg1;
    L_101b88a6:;
    E_101b88a6:;
        t3 = ((struct o_101b8850_v486 *)esi)->f_0;
        if (((uint8_t)t3) != 0x7fu)
        {
            goto L_101b88b8;
        }
    E_101b88ab:;
        if (arg1->a_1[(int32_t)((uint32_t)edx)] == 0xffu)
        {
            goto L_101b88c1;
        }
        ecx = ((uint32_t)ecx & 0xffffff00u) | arg1->a_1[(int32_t)((uint32_t)edx)];
    E_101b88b3:;
        if (((uint8_t)ecx) == 0xfeu)
        {
            goto L_101b88c1;
        }
    L_101b88b8:;
    E_101b88b8:;
        if (((int32_t)(((uint32_t)((esi - (uintptr_t)arg1) / XI_BY(1, 5) * XI_BY(1, 1))) + 2u)) < ((int32_t)arg2))
        {
            ecx = ((uint32_t)((esi - (uintptr_t)arg1) / XI_BY(1, 5) * XI_BY(1, 1))) + 2u;
            edx = (uint32_t)edx + 1u;
            esi = (uint32_t)esi + 1u;
            goto L_101b88a6;
        }
        edx = (uint32_t)edx + 1u;
    }
L_101b88c1:;
E_101b88c1:;
    if (((uint32_t)edx + 1u) == arg2)
    {
        eax = 0xffffffffu;
        goto L_101b8bf6;
    }
    ecx = (uint32_t)edx + 1u;
E_101b88cc:;
    l_174.f_0 = edx;
    if (((int32_t)((uint32_t)ecx + 1u)) >= ((int32_t)arg2))
    {
        esi = edx;
        loc_174 = edx;
        goto L_101b88ee;
    }
    esi = edx;
    loc_174 = edx;
    edx = (uint32_t)ecx + 1u;
L_101b88db:;
E_101b88db:;
    t4 = *(uint8_t *)((unsigned char *)arg1 - 1 + ((int32_t)((uint32_t)edx)) * XI_BY(1, 5));
    if (((uint8_t)t4) != 0x7fu)
    {
        goto L_101b88e8;
    }
E_101b88e2:;
    t5 = arg1->a_1[(int32_t)((uint32_t)ecx)];
    if (((uint8_t)t5) == 0xffu)
    {
        goto L_101b88ee;
    }
L_101b88e8:;
E_101b88e8:;
    if (((int32_t)((uint32_t)edx + 1u)) < ((int32_t)arg2))
    {
        ecx = (uint32_t)ecx + 1u;
        edx = (uint32_t)edx + 1u;
        goto L_101b88db;
    }
    ecx = (uint32_t)ecx + 1u;
L_101b88ee:;
E_101b88ee:;
    if (((int32_t)((uint32_t)ecx + 1u)) >= ((int32_t)arg2))
    {
        edi = 0u;
    }
    else
    {
    E_101b88f5:;
        l_170.f_0 = ecx;
        edi = 1u;
    }
E_101b88fe:;
    if (((int32_t)arg2) <= 1)
    {
        edx = 0u;
    }
    else
    {
    E_101b8905:;
        ecx = 1u;
        edx = 0u;
    L_101b890a:;
    E_101b890a:;
        t6 = *(uint8_t *)((unsigned char *)arg1 - 1 + ((int32_t)((uint32_t)ecx)) * XI_BY(1, 5));
        if (((uint8_t)t6) != 0x7fu)
        {
            goto L_101b8918;
        }
    E_101b8911:;
        t7 = arg1->a_1[(int32_t)((uint32_t)edx)];
        if (((uint8_t)t7) == 0xfeu)
        {
            goto L_101b891e;
        }
    L_101b8918:;
    E_101b8918:;
        if (((int32_t)((uint32_t)ecx + 1u)) < ((int32_t)arg2))
        {
            ecx = (uint32_t)ecx + 1u;
            edx = (uint32_t)edx + 1u;
            goto L_101b890a;
        }
        edx = (uint32_t)edx + 1u;
    }
L_101b891e:;
E_101b891e:;
    l_178.f_0 = edx;
    if (((int32_t)((uint32_t)edx + 1u)) < ((int32_t)arg2))
    {
        loc_178 = edx;
    }
    else
    {
    E_101b8929:;
        l_178.f_0 = esi;
        loc_178 = esi;
    }
E_101b892d:;
    if (((int32_t)loc_174) >= ((int32_t)arg6->f_0))
    {
        ecx = loc_174;
        esi = arg6->f_0;
    E_101b8948:;
        if (((int32_t)esi) <= 0)
        {
            edx = 0u;
            goto L_101b8979;
        }
        edx = 0u;
    L_101b894e:;
    E_101b894e:;
        if ((*(uint8_t *)((unsigned char *)arg1 + ((int32_t)((uint32_t)edx)) * XI_BY(1, 5))) < 0x80u)
        {
            ecx = ((uint32_t)ecx & 0xffffff00u) | (*(uint8_t *)((unsigned char *)arg1 + ((int32_t)((uint32_t)edx)) * XI_BY(1, 5)));
            goto L_101b895b;
        }
        ecx = ((uint32_t)ecx & 0xffffff00u) | (*(uint8_t *)((unsigned char *)arg1 + ((int32_t)((uint32_t)edx)) * XI_BY(1, 5)));
    E_101b8956:;
        if (((uint8_t)ecx) <= 0x9fu)
        {
            goto L_101b8965;
        }
    L_101b895b:;
    E_101b895b:;
        if (((uint8_t)ecx) < 0xe0u)
        {
            goto L_101b896a;
        }
    E_101b8960:;
        if (((uint8_t)ecx) > 0xffu)
        {
            goto L_101b896a;
        }
    L_101b8965:;
    E_101b8965:;
        edx = (uint32_t)edx + 2u;
    L_101b8975:;
    E_101b8975:;
        if (((int32_t)edx) < ((int32_t)esi))
        {
            goto L_101b894e;
        }
    L_101b8979:;
    E_101b8979:;
        if (edx != esi)
        {
        E_101b897d:;
            arg6->f_0 = (uint32_t)((uint32_t)esi - 1u);
            loc_17c = l_17c.f_0;
            loc_180 = l_180.f_0;
            loc_184 = l_184.f_0;
            loc_188 = l_188.f_0;
            loc_16c = (uintptr_t)l_16c;
            loc_174 = l_174.f_0;
            loc_178 = l_178.f_0;
        }
    }
    else
    {
    E_101b893f:;
        arg6->f_0 = 0u;
        loc_17c = l_17c.f_0;
        loc_180 = l_180.f_0;
        loc_184 = l_184.f_0;
        loc_188 = l_188.f_0;
        loc_16c = (uintptr_t)l_16c;
        loc_174 = l_174.f_0;
        loc_178 = l_178.f_0;
    }
E_101b8981:;
    t8 = (uint32_t)(*(uintptr_t *)((unsigned char *)&l_174 + ((int32_t)((uint32_t)edi)) * XI_BY(4, 8))) - (uint32_t)arg6->f_0;
    t9 = arg6->f_0;
    esi = (uintptr_t)(((unsigned char *)arg1 + ((int32_t)((uint32_t)t9)) * XI_BY(1, 5)));
    edi = (uintptr_t)(&l_168);
    ecx = t8 >> 2u;
    while ((uint32_t)ecx)
    {
        ((struct o_10190280_v1192 *)edi)->f_0 = ((struct o_10004ed0_0 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ecx = t8 & 3u;
    while (ecx)
    {
        ((struct o_1011bfd0_v99 *)edi)->f_0_1 = (uint8_t)((struct o_100091b0_v1021 *)esi)->f_0_1;
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
    }
    *(uint8_t *)((unsigned char *)&l_168 + ((int32_t)t8) * XI_BY(1, 5)) = (uint8_t)0x7fu;
    *(uint8_t *)((unsigned char *)&l_168 + 1 + ((int32_t)t8)) = (uint8_t)0xffu;
    l_18c = (struct o_10190280_18 *)(&l_168);
    *(uint8_t *)((unsigned char *)&l_168 + 2 + ((int32_t)t8)) = (uint8_t)0u;
    *out_edx = t8;
    {
        l_188.f_0 = l_188.f_0;
        l_184.f_0 = l_184.f_0;
        l_180.f_0 = l_180.f_0;
        l_17c.f_0 = l_17c.f_0;
        t10 = (XI_AT(-400) font_find_gaiji_shape_for_char(ecx, (struct o_10190830_1 *)l_18c, (uintptr_t)(&l_168), (*out_edx), out_ecx, out_edx));
    }
    t11 = (*out_ecx);
    t12 = (*out_edx);
    eax = t10;
    ecx = t11;
    edx = t12;
    esi = t8 + 2u;
E_101b89c3:;
    if (((int32_t)eax) <= ((int32_t)arg5))
    {
        edi = 0u;
        goto L_101b8a1d;
    }
    ebp = eax;
    edi = 0u;
L_101b89d5:;
E_101b89d5:;
    if (((int32_t)edi) >= ((int32_t)esi))
    {
        goto L_101b8a1d;
    }
E_101b89d9:;
    if ((*(uint8_t *)((unsigned char *)&l_168 + ((int32_t)((uint32_t)edi)) * XI_BY(1, 5))) < 0x80u)
    {
        eax = ((uint32_t)arg5 & 0xffffff00u) | (*(uint8_t *)((unsigned char *)&l_168 + ((int32_t)((uint32_t)edi)) * XI_BY(1, 5)));
        goto L_101b89e5;
    }
    eax = ((uint32_t)arg5 & 0xffffff00u) | (*(uint8_t *)((unsigned char *)&l_168 + ((int32_t)((uint32_t)edi)) * XI_BY(1, 5)));
E_101b89e1:;
    if (((uint8_t)eax) <= 0x9fu)
    {
        goto L_101b89ed;
    }
L_101b89e5:;
E_101b89e5:;
    if (((uint8_t)eax) < 0xe0u)
    {
        goto L_101b89f7;
    }
E_101b89e9:;
    if (((uint8_t)eax) > 0xffu)
    {
        goto L_101b89f7;
    }
L_101b89ed:;
E_101b89ed:;
    eax = 0xeu;
    edi = (uint32_t)edi + 2u;
L_101b8a10:;
E_101b8a10:;
    if (((int32_t)((uint32_t)ebp - (uint32_t)eax)) > ((int32_t)arg5))
    {
        ebp = (uint32_t)ebp - (uint32_t)eax;
        goto L_101b89d5;
    }
L_101b8a1d:;
E_101b8a1d:;
    t17 = (uint32_t)edi + (uint32_t)arg6->f_0;
    arg6->f_0 = t17;
    if (((int32_t)l_174.f_0) >= ((int32_t)arg6->f_0))
    {
        eax = l_178.f_0;
    }
    else
    {
        eax = l_178.f_0;
    E_101b8a38:;
        edx = 0u;
    L_101b8a3a:;
    E_101b8a3a:;
        t18 = arg6->f_0;
        if (((int32_t)t18) <= 0)
        {
            goto L_101b8a9a;
        }
    E_101b8a46:;
        t19 = arg6->f_0;
        if (((int32_t)t19) <= 0)
        {
            goto L_101b8a86;
        }
        ecx = 0u;
    L_101b8a54:;
    E_101b8a54:;
        if ((*(uint8_t *)((unsigned char *)arg1 + ((int32_t)((uint32_t)ecx)) * XI_BY(1, 5))) < 0x80u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | (*(uint8_t *)((unsigned char *)arg1 + ((int32_t)((uint32_t)ecx)) * XI_BY(1, 5)));
            goto L_101b8a5f;
        }
        eax = ((uint32_t)eax & 0xffffff00u) | (*(uint8_t *)((unsigned char *)arg1 + ((int32_t)((uint32_t)ecx)) * XI_BY(1, 5)));
    E_101b8a5b:;
        if (((uint8_t)eax) <= 0x9fu)
        {
            goto L_101b8a67;
        }
    L_101b8a5f:;
    E_101b8a5f:;
        if (((uint8_t)eax) < 0xe0u)
        {
            goto L_101b8a71;
        }
    E_101b8a63:;
        if (((uint8_t)eax) > 0xffu)
        {
            goto L_101b8a71;
        }
    L_101b8a67:;
    E_101b8a67:;
        eax = 1u;
        ecx = (uint32_t)ecx + 2u;
    L_101b8a82:;
    E_101b8a82:;
        if (((int32_t)ecx) < ((int32_t)arg6->f_0))
        {
            goto L_101b8a54;
        }
    L_101b8a86:;
    E_101b8a86:;
        if (eax == 0)
        {
            ecx = arg6->f_0;
        E_101b8a91:;
            ecx = (uint32_t)ecx - 1u;
        }
        else
        {
            ecx = arg6->f_0;
        E_101b8a8c:;
            ecx = (uint32_t)ecx - 2u;
        }
    E_101b8a92:;
        arg6->f_0 = ecx;
        if (((int32_t)((uint32_t)edx + 1u)) < 5)
        {
            edx = (uint32_t)edx + 1u;
            goto L_101b8a3a;
        }
    }
L_101b8a9a:;
E_101b8a9a:;
    if (((int32_t)l_174.f_0) >= ((int32_t)arg6->f_0))
    {
        goto L_101b8aed;
    }
    ecx = arg6->f_0;
    esi = l_174.f_0;
L_101b8aab:;
E_101b8aab:;
    if (((int32_t)ecx) <= 0)
    {
        goto L_101b8aed;
    }
E_101b8aaf:;
    if (((int32_t)arg6->f_0) <= 0)
    {
        goto L_101b8adb;
    }
    ecx = 0u;
L_101b8ab7:;
E_101b8ab7:;
    if ((*(uint8_t *)((unsigned char *)arg1 + ((int32_t)((uint32_t)ecx)) * XI_BY(1, 5))) < 0x80u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | (*(uint8_t *)((unsigned char *)arg1 + ((int32_t)((uint32_t)ecx)) * XI_BY(1, 5)));
        goto L_101b8ac2;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | (*(uint8_t *)((unsigned char *)arg1 + ((int32_t)((uint32_t)ecx)) * XI_BY(1, 5)));
E_101b8abe:;
    if (((uint8_t)eax) <= 0x9fu)
    {
        goto L_101b8aca;
    }
L_101b8ac2:;
E_101b8ac2:;
    if (((uint8_t)eax) < 0xe0u)
    {
        goto L_101b8ad4;
    }
E_101b8ac6:;
    if (((uint8_t)eax) > 0xffu)
    {
        goto L_101b8ad4;
    }
L_101b8aca:;
E_101b8aca:;
    eax = 1u;
    ecx = (uint32_t)ecx + 2u;
L_101b8ad7:;
E_101b8ad7:;
    if (((int32_t)ecx) < ((int32_t)arg6->f_0))
    {
        goto L_101b8ab7;
    }
L_101b8adb:;
E_101b8adb:;
    if (eax == 0)
    {
        ecx = arg6->f_0;
    E_101b8ae6:;
        ecx = (uint32_t)ecx - 1u;
    }
    else
    {
        ecx = arg6->f_0;
    E_101b8ae1:;
        ecx = (uint32_t)ecx - 2u;
    }
E_101b8ae7:;
    arg6->f_0 = ecx;
    if (((int32_t)esi) < ((int32_t)ecx))
    {
        goto L_101b8aab;
    }
L_101b8aed:;
E_101b8aed:;
    t20 = arg2 - (uint32_t)arg6->f_0;
    t21 = arg6->f_0;
    esi = (uintptr_t)(((unsigned char *)arg1 + ((int32_t)((uint32_t)t21)) * XI_BY(1, 5)));
    edi = (uintptr_t)(&l_168);
    ecx = (uint32_t)t20 >> 2u;
    while ((uint32_t)ecx)
    {
        ((struct o_10190280_v1192 *)edi)->f_0 = ((struct o_10004ed0_0 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    l_18c = (struct o_10190280_18 *)(&l_168);
    ecx = (uint32_t)t20 & 3u;
    while (ecx)
    {
        ((struct o_1011bfd0_v99 *)edi)->f_0_1 = (uint8_t)((struct o_100091b0_v1021 *)esi)->f_0_1;
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
    }
    *(uint8_t *)((unsigned char *)&l_168 + (((uint32_t)t20)) * XI_BY(1, 5)) = (uint8_t)0u;
    *out_edx = t20;
    {
        l_188.f_0 = l_188.f_0;
        l_184.f_0 = l_184.f_0;
        l_180.f_0 = l_180.f_0;
        l_17c.f_0 = l_17c.f_0;
        t22 = (XI_AT(-400) font_find_gaiji_shape_for_char(ecx, (struct o_10190830_1 *)l_18c, (uintptr_t)(&l_168), (*out_edx), out_ecx, out_edx));
    }
    t23 = (*out_edx);
    eax = t22;
    edx = t23;
    ebp = t20;
E_101b8b27:;
    if (((int32_t)eax) <= ((int32_t)arg5))
    {
        ecx = arg5;
    }
    else
    {
    E_101b8b35:;
        edi = (uintptr_t)l_16c;
    L_101b8b3b:;
    E_101b8b3b:;
        l_18c = ((struct o_10190280_18 *)ebp);
        l_190.f_0 = (uintptr_t)(&l_168);
        *out_eax = eax;
        t24 = ((struct o_10190280_18 *)FsTextInputDisplay_FsTextInputDisplay_count_display_width((uintptr_t)((void *)edi), (struct o_101b8c10_1 *)(&l_168), (uintptr_t)((struct o_10190280_18 *)ebp)));
        t25 = (*out_ecx);
        eax = (uintptr_t)t24;
        ecx = t25;
    E_101b8b48:;
        l_18c = (struct o_10190280_18 *)(&l_168);
        *out_edx = (uintptr_t)(&l_168);
        {
            l_188.f_0 = l_188.f_0;
            l_184.f_0 = l_184.f_0;
            l_180.f_0 = l_180.f_0;
            l_17c.f_0 = l_17c.f_0;
            t26 = (XI_AT(-400) font_find_gaiji_shape_for_char((uintptr_t)((void *)ecx), (struct o_10190830_1 *)(&l_168), eax, (*out_edx), out_ecx, out_edx));
        }
        t27 = (*out_ecx);
        t28 = (*out_edx);
        ecx = t27;
        edx = t28;
        ebp = eax;
        eax = t26;
    E_101b8b54:;
        if (((int32_t)eax) > ((int32_t)arg5))
        {
            goto L_101b8b3b;
        }
    }
E_101b8b5b:;
    if (((int32_t)arg6->f_0) < 0)
    {
        goto L_101b8b96;
    }
    eax = arg6->f_0;
L_101b8b6f:;
E_101b8b6f:;
    t29 = *(uint8_t *)((unsigned char *)arg1 + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5));
    if (((uint8_t)t29) != 0x7fu)
    {
        goto L_101b8b83;
    }
E_101b8b75:;
    if (((int8_t)arg1->a_1[(int32_t)((uint32_t)eax)]) < 100)
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | arg1->a_1[(int32_t)((uint32_t)eax)];
        goto L_101b8b83;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | arg1->a_1[(int32_t)((uint32_t)eax)];
E_101b8b7e:;
    if (((int8_t)ecx) <= 103)
    {
        goto L_101b8b88;
    }
L_101b8b83:;
E_101b8b83:;
    if (((int32_t)((uint32_t)eax - 1u)) >= 0)
    {
        eax = (uint32_t)eax - 1u;
        goto L_101b8b6f;
    }
E_101b8b86:;
L_101b8b96:;
E_101b8b96:;
    arg3->f_0 = (uint8_t)0x7fu;
    arg3->f_1 = (uint8_t)0x64u;
L_101b8b9d:;
E_101b8b9d:;
    if (((int32_t)l_178.f_0) >= ((int32_t)arg6->f_0))
    {
        ecx = ebp;
        goto L_101b8bdd;
    }
    ecx = ebp;
E_101b8bb4:;
    arg3->a_2[0] = (uint8_t)0x7fu;
    arg3->a_2[1] = (uint8_t)0xfeu;
    t30 = ecx;
    esi = (uintptr_t)(&l_168);
    edi = (uintptr_t)(((unsigned char *)arg3 + 4));
    ecx = (uint32_t)t30 >> 2u;
    while ((uint32_t)ecx)
    {
        *((uintptr_t *)edi) = ((struct o_10190280_v1192 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ecx = (uint32_t)t30 & 3u;
    while ((uint32_t)ecx)
    {
        ((struct o_100384b0_v27 *)edi)->f_0_1 = (uint8_t)((struct o_1011bfd0_v99 *)esi)->f_0_1;
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
    }
    *out_ebx = l_17c.f_0;
    *out_esi = l_184.f_0;
    *out_edi = l_188.f_0;
    *out_ebp = l_180.f_0;
    *out_edx = t30;
    return (uint32_t)ebp + 4u;
L_101b896a:;
E_101b896a:;
    if (((uint8_t)ecx) != 0x7fu)
    {
    E_101b8974:;
        edx = (uint32_t)edx + 1u;
    }
    else
    {
    E_101b896f:;
        edx = (uint32_t)edx + 2u;
    }
    goto L_101b8975;
L_101b89f7:;
E_101b89f7:;
    if (((uint8_t)eax) != 0x7fu)
    {
    E_101b8a02:;
        t13 = ((uint32_t)ecx & 0xffff0000u) | ((uint16_t)((uint32_t)((int8_t)eax)));
        l_18c = (struct o_10190280_18 *)t13;
        *out_eax = eax;
        *out_ecx = t13;
        *out_edx = edx;
        t14 = (XI_AT(-400) font_usgaiji_shape_find(t13, (*out_ecx), (*out_esi), &pnx_callee_eax, out_edx, &pnx_callee_esi));
        t15 = (*out_ecx);
        t16 = (*out_edx);
        eax = t14;
        ecx = t15;
        edx = t16;
    E_101b8a0c:;
        edi = (uint32_t)edi + 1u;
    }
    else
    {
    E_101b89fb:;
        eax = 0u;
        edi = (uint32_t)edi + 2u;
    }
    goto L_101b8a10;
L_101b8a71:;
E_101b8a71:;
    if (((uint8_t)eax) != 0x7fu)
    {
    E_101b8a7f:;
        eax = 0u;
        ecx = (uint32_t)ecx + 1u;
    }
    else
    {
    E_101b8a75:;
        eax = 1u;
        ecx = (uint32_t)ecx + 2u;
    }
    goto L_101b8a82;
L_101b8ad4:;
E_101b8ad4:;
    eax = 0u;
    ecx = (uint32_t)ecx + 1u;
    goto L_101b8ad7;
L_101b8b88:;
E_101b8b88:;
    arg3->f_0 = (uint8_t)0x7fu;
    arg3->f_1 = (uint8_t)arg1->a_1[(int32_t)((uint32_t)eax)];
    if (((int32_t)eax) >= 0)
    {
        goto L_101b8b9d;
    }
    goto L_101b8b96;
L_101b8bdd:;
E_101b8bdd:;
    t31 = ecx;
    esi = (uintptr_t)(&l_168);
    edi = (uintptr_t)(((unsigned char *)arg3 + 2));
    ecx = (uint32_t)t31 >> 2u;
    while ((uint32_t)ecx)
    {
        ((struct o_10004ed0_0 *)edi)->f_0 = ((struct o_10190280_v1192 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ecx = (uint32_t)t31 & 3u;
    while ((uint32_t)ecx)
    {
        ((struct o_100091b0_v1021 *)edi)->f_0_1 = (uint8_t)((struct o_1011bfd0_v99 *)esi)->f_0_1;
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
    }
    arg3->a_2[(int32_t)((uint32_t)ebp)] = (uint8_t)0u;
    eax = (uint32_t)ebp + 2u;
    edx = (uintptr_t)arg3;
    loc_17c = l_17c.f_0;
    loc_180 = l_180.f_0;
    loc_184 = l_184.f_0;
    loc_188 = l_188.f_0;
L_101b8bf6:;
E_101b8bf6:;
    *out_ebx = loc_17c;
    *out_esi = loc_184;
    *out_edi = loc_188;
    *out_ebp = loc_180;
    *out_edx = edx;
    return eax;
}

#undef l_168
#undef l_16c
#undef l_170
#undef l_174
#undef l_178
#undef l_17c
#undef l_180
#undef l_184
#undef l_188
#undef l_18c
#undef l_190

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsTextInputDisplay_adjust_text(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) ((uint32_t)(uintptr_t)(XI_SP(a15) FsTextInputDisplay_adjust_text(((a0) == 0x101b8874u ? 1u : (a0) == 0x101b8878u ? 2u : (a0) == 0x101b8882u ? 3u : (a0) == 0x101b888cu ? 4u : (a0) == 0x101b889du ? 5u : (a0) == 0x101b88a6u ? 6u : (a0) == 0x101b88abu ? 7u : (a0) == 0x101b88b3u ? 8u : (a0) == 0x101b88b8u ? 9u : (a0) == 0x101b88c1u ? 10u : (a0) == 0x101b88ccu ? 11u : (a0) == 0x101b88dbu ? 12u : (a0) == 0x101b88e2u ? 13u : (a0) == 0x101b88e8u ? 14u : (a0) == 0x101b88eeu ? 15u : (a0) == 0x101b88f5u ? 16u : (a0) == 0x101b88feu ? 17u : (a0) == 0x101b8905u ? 18u : (a0) == 0x101b890au ? 19u : (a0) == 0x101b8911u ? 20u : (a0) == 0x101b8918u ? 21u : (a0) == 0x101b891eu ? 22u : (a0) == 0x101b8929u ? 23u : (a0) == 0x101b892du ? 24u : (a0) == 0x101b893fu ? 25u : (a0) == 0x101b8948u ? 26u : (a0) == 0x101b894eu ? 27u : (a0) == 0x101b8956u ? 28u : (a0) == 0x101b895bu ? 29u : (a0) == 0x101b8960u ? 30u : (a0) == 0x101b8965u ? 31u : (a0) == 0x101b896au ? 32u : (a0) == 0x101b896fu ? 33u : (a0) == 0x101b8974u ? 34u : (a0) == 0x101b8975u ? 35u : (a0) == 0x101b8979u ? 36u : (a0) == 0x101b897du ? 37u : (a0) == 0x101b8981u ? 38u : (a0) == 0x101b89c3u ? 39u : (a0) == 0x101b89d5u ? 40u : (a0) == 0x101b89d9u ? 41u : (a0) == 0x101b89e1u ? 42u : (a0) == 0x101b89e5u ? 43u : (a0) == 0x101b89e9u ? 44u : (a0) == 0x101b89edu ? 45u : (a0) == 0x101b89f7u ? 46u : (a0) == 0x101b89fbu ? 47u : (a0) == 0x101b8a02u ? 48u : (a0) == 0x101b8a0cu ? 49u : (a0) == 0x101b8a10u ? 50u : (a0) == 0x101b8a1du ? 51u : (a0) == 0x101b8a38u ? 52u : (a0) == 0x101b8a3au ? 53u : (a0) == 0x101b8a46u ? 54u : (a0) == 0x101b8a54u ? 55u : (a0) == 0x101b8a5bu ? 56u : (a0) == 0x101b8a5fu ? 57u : (a0) == 0x101b8a63u ? 58u : (a0) == 0x101b8a67u ? 59u : (a0) == 0x101b8a71u ? 60u : (a0) == 0x101b8a75u ? 61u : (a0) == 0x101b8a7fu ? 62u : (a0) == 0x101b8a82u ? 63u : (a0) == 0x101b8a86u ? 64u : (a0) == 0x101b8a8cu ? 65u : (a0) == 0x101b8a91u ? 66u : (a0) == 0x101b8a92u ? 67u : (a0) == 0x101b8a9au ? 68u : (a0) == 0x101b8aabu ? 69u : (a0) == 0x101b8aafu ? 70u : (a0) == 0x101b8ab7u ? 71u : (a0) == 0x101b8abeu ? 72u : (a0) == 0x101b8ac2u ? 73u : (a0) == 0x101b8ac6u ? 74u : (a0) == 0x101b8acau ? 75u : (a0) == 0x101b8ad4u ? 76u : (a0) == 0x101b8ad7u ? 77u : (a0) == 0x101b8adbu ? 78u : (a0) == 0x101b8ae1u ? 79u : (a0) == 0x101b8ae6u ? 80u : (a0) == 0x101b8ae7u ? 81u : (a0) == 0x101b8aedu ? 82u : (a0) == 0x101b8b27u ? 83u : (a0) == 0x101b8b35u ? 84u : (a0) == 0x101b8b3bu ? 85u : (a0) == 0x101b8b48u ? 86u : (a0) == 0x101b8b54u ? 87u : (a0) == 0x101b8b5bu ? 88u : (a0) == 0x101b8b6fu ? 89u : (a0) == 0x101b8b75u ? 90u : (a0) == 0x101b8b7eu ? 91u : (a0) == 0x101b8b83u ? 92u : (a0) == 0x101b8b86u ? 93u : (a0) == 0x101b8b88u ? 94u : (a0) == 0x101b8b96u ? 95u : (a0) == 0x101b8b9du ? 96u : (a0) == 0x101b8bb4u ? 97u : (a0) == 0x101b8bddu ? 98u : (a0) == 0x101b8bf6u ? 99u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_10005a40_v6146 *)(uintptr_t)(a3), (struct o_101b8850_4 *)(uintptr_t)(a4), (a5), (struct o_101b8850_6 *)(uintptr_t)(a6), (a7), (a8), (a9), (a10), (a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22))))
