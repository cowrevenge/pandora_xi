/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102bcc5f */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "png_create_read_struct_2_102bcc5f.h"
#include "fn_10317251_10317251.h"
#include "inflateInit__102c3e87.h"
#include "png_create_struct_2_102c4359.h"
#include "png_destroy_struct_2_102c43c9.h"
#include "png_error_102bc97e.h"
#include "png_free_102c447c.h"
#include "png_init_mmx_flags_102c3c60.h"
#include "png_malloc_102c43fc.h"
#include "png_set_error_fn_102bcc09.h"
#include "png_set_mem_fn_102c450e.h"
#include "png_set_read_fn_102c3cd4.h"
#include "png_warning_102bca0a.h"

/* not converted yet: fn_10312031 */
#ifdef XI_JUDGE32
#include "fn_10312031_10312031.h"
#ifdef XI_STACK
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t fn_10312031(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define fn_10312031(sp, ...) (fn_10312031)(__VA_ARGS__)
#endif
/* not converted yet: free_setjmp3_10316224_10316224 */
#ifdef XI_JUDGE32
#include "free_setjmp3_10316224_10316224.h"
#ifdef XI_STACK
#define free_setjmp3_10316224_10316224(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, ...) ((uintptr_t)(uint32_t)(free_setjmp3_10316224_10316224)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
#define free_setjmp3_10316224_10316224(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, ...) ((uintptr_t)(uint32_t)(free_setjmp3_10316224_10316224)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t free_setjmp3_10316224_10316224(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, ...);
#define free_setjmp3_10316224_10316224(sp, ...) (free_setjmp3_10316224_10316224)(__VA_ARGS__)
#endif
uintptr_t png_create_read_struct_2(uint32_t pnx_entry, void *self, uintptr_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, struct o_102bcc41_2 *arg_0x10, struct o_102bcc5f_15 *arg_0x14, uint32_t arg_0x18, struct o_102bcc5f_17 *arg_0x1c, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi, uintptr_t in_fs_base)
{
    XI_ENTER
#ifdef XI_STACK
#define l_88 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(struct o_102bcc41_2 **)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(struct o_102bcc5f_17 **)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(uintptr_t *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_102bcc5f_v474 *)(uintptr_t)(xi_my + (-92)))
#else
    _Alignas(16) unsigned char xi_block[824];
#define l_88 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(0, 0)))
#define l_84 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(4, 8)))
#define l_80 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(8, 16)))
#define l_7c (*(struct o_102bcc41_2 **)(uintptr_t)(xi_block + XI_BY(12, 24)))
#define l_78 (*(struct o_102bcc5f_17 **)(uintptr_t)(xi_block + XI_BY(16, 32)))
#define l_74 (*(uintptr_t *)(uintptr_t)(xi_block + XI_BY(20, 40)))
#define l_70 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(24, 48)))
#define l_6c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(28, 56)))
#define l_68 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(32, 64)))
#define l_64 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(36, 72)))
#define l_60 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(40, 80)))
#define l_5c (*(struct o_102bcc5f_v474 *)(uintptr_t)(xi_block + XI_BY(44, 88)))
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_4;
    uint32_t loc_60;
    uint32_t loc_64;
    uint32_t loc_68;
    uintptr_t loc_6c;
    uintptr_t loc_8;
    uintptr_t loc_c;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t16;
    uint32_t t17;
    struct o_102bcc5f_15 *t18;
    uint32_t t19;
    uintptr_t t2;
    struct o_102bcc5f_17 *t20;
    uintptr_t t21;
    uintptr_t t22;
    struct o_102bcc5f_15 *t23;
    struct o_102bcc5f_v354 *t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    struct o_102bcc41_2 *t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uint32_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uint32_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uint32_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t59;
    uintptr_t t6;
    uint32_t t60;
    uintptr_t t61;
    uint32_t t62;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_64.f_0;
            in_ebp = *(&l_5c.a_54[1]);
            *out_ebp = *(&l_5c.a_54[1]);
            *out_esi = l_64.f_0;
            goto E_102bcc75;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_64.f_0;
            loc_c = (uintptr_t)(*(&l_5c.f_50));
            in_ebp = *(&l_5c.a_54[1]);
            *out_ebp = *(&l_5c.a_54[1]);
            *out_esi = l_64.f_0;
            goto E_102bcc81;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            goto E_102bcc87;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102bcc8f;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102bcc96;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102bcca7;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102bccb6;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_68 = l_68.f_0;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_c = (uintptr_t)(*(&l_5c.f_50));
            loc_4 = *(&l_5c.a_54[1]);
            goto E_102bccb9;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102bccc0;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102bccd2;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102bcce1;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_8 = *(&l_5c.a_54[0]);
            goto E_102bccf9;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_8 = *(&l_5c.a_54[0]);
            goto E_102bcd03;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_8 = *(&l_5c.a_54[0]);
            goto E_102bcd06;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_8 = *(&l_5c.a_54[0]);
            goto E_102bcd0d;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_8 = *(&l_5c.a_54[0]);
            goto E_102bcd12;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_8 = *(&l_5c.a_54[0]);
            goto E_102bcd16;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_8 = *(&l_5c.a_54[0]);
            goto E_102bcd20;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_8 = *(&l_5c.a_54[0]);
            goto E_102bcd24;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_8 = *(&l_5c.a_54[0]);
            goto E_102bcd2f;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_8 = *(&l_5c.a_54[0]);
            goto E_102bcd33;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_8 = *(&l_5c.a_54[0]);
            goto E_102bcd39;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_8 = *(&l_5c.a_54[0]);
            goto E_102bcd3d;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_102bcd4c;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_102bcd56;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_8 = *(&l_5c.a_54[0]);
            goto E_102bcd59;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102bcd68;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102bcd72;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102bcd81;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_8 = *(&l_5c.a_54[0]);
            goto E_102bcd84;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102bcd96;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102bcdc6;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102bcdce;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102bcdd3;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102bcdd8;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102bcddc;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102bcde3;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102bcdea;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_6c = l_6c.f_0;
            goto E_102bcdef;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102bcdf5;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102bcdf7;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_102bce19;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_102bce20;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_102bce27;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102bce2c;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_68 = l_68.f_0;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_c = (uintptr_t)(*(&l_5c.f_50));
            loc_4 = *(&l_5c.a_54[1]);
            goto E_102bce2f;
        default:
            break;
    }
    *(&l_5c.a_54[1]) = in_ebp;
    l_60.f_0 = in_ebx;
    l_64.f_0 = in_esi;
    l_68.f_0 = in_edi;
    t1 = (uintptr_t)arg_0x14;
    l_6c.f_0 = t1;
    t2 = arg_0x18;
    l_70.f_0 = t2;
    l_74 = 1u;
    t3 = (XI_AT(-120) png_create_struct_2(0u, self, 1u, t2, t1, (*out_eax), (*out_ebp), (*out_edi), in_edx, (*out_esi), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    eax = t3;
    ecx = t4;
    edx = t5;
E_102bcc75:;
    *(&l_5c.f_50) = (struct o_102bcc5f_v354 *)((struct o_102bcc5f_v277 *)eax);
    if (((struct o_102bcc5f_v277 *)eax) == 0)
    {
        loc_4 = in_ebp;
        loc_60 = in_ebx;
        loc_64 = in_esi;
        loc_68 = in_edi;
        goto L_102bccb9;
    }
    esi = (uintptr_t)((struct o_102bcc5f_v277 *)eax);
    loc_c = (uintptr_t)((struct o_102bcc5f_v277 *)eax);
E_102bcc81:;
    l_6c.f_0 = (uintptr_t)((struct o_102bcc5f_v285 *)esi);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t6 = png_init_mmx_flags((struct o_102c3c60_0 *)((struct o_102bcc5f_v285 *)esi));
    t7 = (*out_ecx);
    t8 = (*out_edx);
    eax = t6;
    ecx = t7;
    edx = t8;
E_102bcc87:;
    l_70.f_0 = 0u;
    l_74 = (uintptr_t)((struct o_102bcc5f_15 *)esi);
    *out_esi = (uintptr_t)((struct o_102bcc5f_15 *)esi);
    *out_ebp = (uintptr_t)((&l_5c.a_54[1]));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t9 = free_setjmp3_10316224_10316224(-120, (*out_ebx), (*out_esi), (*out_edi), (*out_ebp), (uintptr_t)((struct o_102bcc5f_15 *)esi), 0u, 0u, 0u, 0u, 0u, in_fs_base, out_ecx, out_edx, (uintptr_t)((struct o_102bcc5f_15 *)esi), 0u, 0u, 0u, 0u);
    t10 = (uint32_t)(*out_ecx);
    t11 = (*out_edx);
    eax = t9;
    ecx = t10;
    edx = t11;
E_102bcc8f:;
    if (eax == 0)
    {
        goto L_102bccc0;
    }
E_102bcc96:;
    t12 = (*(&l_5c.f_50))->f_ac;
    l_6c.f_0 = t12;
    t13 = (uintptr_t)(*(&l_5c.f_50));
    l_70.f_0 = t13;
    *out_eax = eax;
    *out_ecx = ecx;
    t14 = (uintptr_t)(*(&l_5c.f_50));
    t15 = (uint32_t)(XI_AT(-116) png_free(0u, (struct o_102c447c_1 *)t13, t12, (*out_eax), edx, out_edx));
    t16 = (*out_ecx);
    t17 = (uint32_t)(*out_edx);
    eax = t15;
    ecx = t16;
    edx = t17;
    esi = (uint32_t)t14 + 0xacu;
    edi = t13;
E_102bcca7:;
    t18 = arg_0x14;
    l_74 = (uintptr_t)t18;
    t19 = ((struct o_100013c0_t3 *)esi)->f_0;
    ((struct o_100013c0_t3 *)esi)->f_0 = 0u;
    t20 = arg_0x1c;
    l_78 = t20;
    l_7c = ((struct o_102bcc41_2 *)edi);
    (XI_AT(-128) png_destroy_struct_2(((void *)ecx), (uintptr_t)((struct o_102bcc41_2 *)edi), (uintptr_t)t20, l_74, (*out_eax), (*out_ebp), edx));
E_102bccb6:;
    loc_4 = *(&l_5c.a_54[1]);
    loc_60 = l_60.f_0;
    loc_64 = l_64.f_0;
    loc_68 = l_68.f_0;
L_102bccb9:;
E_102bccb9:;
    eax = 0u;
L_102bce2f:;
E_102bce2f:;
    *out_ebx = loc_60;
    *out_esi = loc_64;
    *out_edi = loc_68;
    *out_ebp = loc_4;
    return eax;
L_102bccc0:;
E_102bccc0:;
    t21 = (uintptr_t)arg_0x1c;
    l_6c.f_0 = t21;
    t22 = arg_0x18;
    l_70.f_0 = t22;
    t23 = arg_0x14;
    l_74 = (uintptr_t)t23;
    t24 = *(&l_5c.f_50);
    l_78 = (struct o_102bcc5f_17 *)t24;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t25 = (png_set_mem_fn((struct o_102c450e_0 *)t24, (uintptr_t)t23, t22, t21, &pnx_callee_eax, out_ecx), pnx_callee_eax);
    }
    t26 = (*out_ecx);
    t27 = (*out_edx);
    eax = t25;
    ecx = t26;
    edx = t27;
    esi = (uintptr_t)t24;
E_102bccd2:;
    t28 = arg_0x10;
    l_7c = t28;
    t29 = arg_0xc;
    l_80.f_0 = t29;
    t30 = arg_0x8;
    l_84.f_0 = t30;
    l_88.f_0 = (uintptr_t)((struct o_102bcc5f_v378 *)esi);
    png_set_error_fn((struct o_102bcc09_0 *)((struct o_102bcc5f_v378 *)esi), (uint32_t)t30, (uint32_t)t29, (uintptr_t)t28);
E_102bcce1:;
    t31 = arg_0x4;
    *(&l_5c.a_54[0]) = t31;
    t32 = (uint32_t)(t31 - (uintptr_t)(g_10342de8));
    *(&l_5c.a_54[0]) = t32;
    eax = (uintptr_t)(g_10342de8);
    ecx = t31;
    loc_8 = t32;
L_102bccf9:;
E_102bccf9:;
    if (((uint8_t *)eax)[(int32_t)((uint32_t)loc_8)] == ((uint8_t *)eax)[0])
    {
        ebx = ((uint32_t)loc_8 & 0xffffff00u) | ((uint8_t *)eax)[(int32_t)((uint32_t)loc_8)];
    }
    else
    {
        ebx = ((uint32_t)loc_8 & 0xffffff00u) | ((uint8_t *)eax)[(int32_t)((uint32_t)loc_8)];
    E_102bcd03:;
        t33 = ((struct o_102489c0_v191 *)esi)->f_6c;
        ((struct o_102489c0_v191 *)esi)->f_6c = (uint32_t)(t33 | 0x20000u);
        loc_8 = *(&l_5c.a_54[0]);
    }
E_102bcd06:;
    if (((struct o_10001240_v247 *)eax)->f_0 != 0u)
    {
        eax = (uintptr_t)(&((struct o_10001240_v247 *)eax)->p_1);
        goto L_102bccf9;
    }
    ebx = (ebx & 0xffffff00u) | ((struct o_10001240_v247 *)eax)->f_0;
    eax = (uintptr_t)(&((struct o_10001240_v247 *)eax)->p_1);
E_102bcd0d:;
    t34 = ((struct o_102489c0_v191 *)esi)->f_6c;
    if ((t34 & 0x20000u) == 0u)
    {
        edx = 0x20000u;
    }
    else
    {
    E_102bcd12:;
        if (ecx == 0)
        {
            edx = 0x20000u;
            goto L_102bcd59;
        }
    E_102bcd16:;
        if ((*((uint8_t *)ecx)) != g_10342de8[0])
        {
            edx = 0x20000u;
            goto L_102bcd39;
        }
        eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)ecx));
    E_102bcd20:;
        if (((uint8_t)eax) != 0x31u)
        {
            edx = 0x20000u;
            goto L_102bcd2f;
        }
    E_102bcd24:;
        if (((struct o_1003ebf0_v275 *)ecx)->f_2 != g_10342dea)
        {
            edx = ((struct o_1003ebf0_v275 *)ecx)->f_2 | 0x20000u;
            goto L_102bcd39;
        }
        edx = ((struct o_1003ebf0_v275 *)ecx)->f_2 | 0x20000u;
    L_102bcd2f:;
    E_102bcd2f:;
        if (((uint8_t)eax) != 0x30u)
        {
            goto L_102bcd84;
        }
    E_102bcd33:;
        t35 = ((struct o_1003ebf0_v275 *)ecx)->f_2;
        if (((int8_t)t35) >= 57)
        {
            goto L_102bcd84;
        }
    L_102bcd39:;
    E_102bcd39:;
        if (ecx != 0)
        {
        E_102bcd3d:;
            l_6c.f_0 = ecx;
            l_70.f_0 = (uintptr_t)(&g_103c7cc4);
            l_74 = (uintptr_t)(&l_5c);
            *out_ebx = ebx;
            *out_ecx = ecx;
            *out_edx = edx;
            {
                l_6c.f_0 = ecx;
                pnx_callee_eax = (*out_eax);
                ((uint32_t)fn_10312031(-120, 0x0u, (*out_ecx), (uintptr_t)(&l_5c), (uintptr_t)(&g_103c7cc4), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_5c), (uintptr_t)(&g_103c7cc4)));
            }
            t36 = (uint32_t)(*out_ecx);
            t37 = (*out_edx);
            ecx = t36;
            edx = t37;
        E_102bcd4c:;
            l_78 = (struct o_102bcc5f_17 *)(&l_5c);
            l_7c = (struct o_102bcc41_2 *)((struct o_102bcc5f_v438 *)esi);
            *out_ecx = ecx;
            *out_edx = edx;
            (XI_AT(-128) png_warning(0u, (uintptr_t)((struct o_102bcc5f_v438 *)esi), (struct o_102bc97e_v108 *)(&l_5c), (*out_eax), (*out_esi), (*out_esi), out_ecx, out_edx, &pnx_callee_esi));
            t38 = (*out_ecx);
            t39 = (*out_edx);
            ecx = t38;
            edx = t39;
        E_102bcd56:;
        }
    L_102bcd59:;
    E_102bcd59:;
        l_6c.f_0 = (uintptr_t)(g_10342de8);
        l_70.f_0 = (uintptr_t)(&g_103c7c8c);
        l_74 = (uintptr_t)(&l_5c);
        *out_ebx = ebx;
        *out_ecx = ecx;
        *out_edx = edx;
        {
            l_6c.f_0 = (uintptr_t)(g_10342de8);
            pnx_callee_eax = (*out_eax);
            ((uint32_t)fn_10312031(-120, 0x0u, (*out_ecx), (uintptr_t)(&l_5c), (uintptr_t)(&g_103c7c8c), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_5c), (uintptr_t)(&g_103c7c8c)));
        }
        t40 = (uint32_t)(*out_ecx);
        t41 = (*out_edx);
        ecx = t40;
        edx = t41;
    E_102bcd68:;
        l_78 = (struct o_102bcc5f_17 *)(&l_5c);
        l_7c = (struct o_102bcc41_2 *)((struct o_102bcc5f_v438 *)esi);
        *out_eax = (uintptr_t)(&l_5c);
        *out_ecx = ecx;
        *out_edx = edx;
        t42 = (XI_AT(-128) png_warning(0u, (uintptr_t)((struct o_102bcc5f_v438 *)esi), (struct o_102bc97e_v108 *)(&l_5c), (*out_eax), (*out_esi), (*out_esi), out_ecx, out_edx, &pnx_callee_esi));
        t43 = (*out_ecx);
        t44 = (*out_edx);
        eax = t42;
        ecx = t43;
        edx = t44;
    E_102bcd72:;
        t45 = ((struct o_10044d40_v173 *)esi)->f_6c;
        ((struct o_10044d40_v173 *)esi)->f_6c = 0u;
        l_80.f_0 = (uintptr_t)(&g_103c7c54);
        l_84.f_0 = (uintptr_t)((struct o_10044d40_v173 *)esi);
        *out_ecx = ecx;
        {
            pnx_callee_eax = (*out_eax);
            ((XI_AT(-136) png_error(0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (struct o_102bc97e_7 *)(*out_ebx), (*out_edi), (struct o_102bc97e_9 *)(*out_esi), (struct o_102bc97e_11 *)((struct o_10044d40_v173 *)esi), (struct o_102bc97e_9 *)(&g_103c7c54), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx)), (uint32_t)pnx_callee_eax);
        }
        t46 = (*out_ecx);
        t47 = (*out_edx);
        ecx = t46;
        edx = t47;
    E_102bcd81:;
    }
L_102bcd84:;
E_102bcd84:;
    l_6c.f_0 = 0x2000u;
    l_70.f_0 = (uintptr_t)((struct o_1005e180_0 *)esi);
    ((struct o_1005e180_0 *)esi)->f_b0 = 0x2000u;
    *out_eax = 0x2000u;
    {
        pnx_callee_eax = (*out_eax);
        t48 = (uint32_t)(XI_AT(-116) png_malloc(0u, (void *)ecx, (struct o_102c43fc_2 *)l_70.f_0, l_6c.f_0, (*out_ebx), (*out_edi), edx, (*out_esi), (*out_edi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t49 = (*out_ecx);
    t50 = (*out_edx);
    eax = t48;
    ecx = t49;
    edx = t50;
E_102bcd96:;
    ((struct o_102bcc5f_v529 *)esi)->f_ac = eax;
    l_74 = 0x38u;
    ((struct o_102bcc5f_v529 *)esi)->f_94 = (uintptr_t)c_102c35cd;
    l_78 = (struct o_102bcc5f_17 *)(&g_103c7c4c);
    ((struct o_102bcc5f_v529 *)esi)->f_98 = (uintptr_t)c_102c3642;
    l_7c = (struct o_102bcc41_2 *)(&((struct o_102bcc5f_v529 *)esi)->a_74[0]);
    ((struct o_102bcc5f_v529 *)esi)->f_9c = (uintptr_t)((struct o_102bcc5f_v529 *)esi);
    *out_eax = (uintptr_t)(&((struct o_102bcc5f_v529 *)esi)->a_74[0]);
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = ecx;
        *out_edx = edx;
        t51 = ((XI_AT(-128) inflateInit_(l_7c, l_78, l_74, (*out_ebx), (*out_edi), (*out_esi), 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t52 = (*out_ecx);
    t53 = (*out_edx);
    eax = t51;
    ecx = t52;
    edx = t53;
E_102bcdc6:;
    if (eax == 0xfffffffau)
    {
        goto L_102bcdea;
    }
E_102bcdce:;
    if (eax == 0xfffffffcu)
    {
        goto L_102bcde3;
    }
E_102bcdd3:;
    if (eax == 0xfffffffeu)
    {
        goto L_102bcde3;
    }
E_102bcdd8:;
    if (eax == 0)
    {
        goto L_102bcdf7;
    }
E_102bcddc:;
    l_6c.f_0 = (uintptr_t)(&g_103c7c38);
    loc_6c = (uintptr_t)(&g_103c7c38);
L_102bcdef:;
E_102bcdef:;
    l_70.f_0 = esi;
    {
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-116) png_error(0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (struct o_102bc97e_7 *)(*out_ebx), (*out_edi), (struct o_102bc97e_9 *)(*out_esi), (struct o_102bc97e_11 *)esi, ((struct o_102bc97e_9 *)loc_6c), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t54 = (*out_edx);
    edx = t54;
E_102bcdf5:;
    ecx = l_6c.f_0;
L_102bcdf7:;
E_102bcdf7:;
    t55 = ((struct o_102bcc5f_v577 *)esi)->f_ac;
    ((struct o_102bcc5f_v577 *)esi)->f_80 = t55;
    l_6c.f_0 = 0u;
    l_70.f_0 = 0u;
    l_74 = (uintptr_t)((struct o_102bcc5f_v577 *)esi);
    t56 = ((struct o_102bcc5f_v577 *)esi)->f_b0;
    ((struct o_102bcc5f_v577 *)esi)->f_84 = t56;
    *out_eax = t56;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t57 = ((XI_AT(-120) png_set_read_fn((struct o_102c3cd4_0 *)l_74, l_70.f_0, l_6c.f_0, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t58 = (*out_ecx);
    t59 = (*out_edx);
    eax = t57;
    ecx = t58;
    edx = t59;
E_102bce19:;
    l_78 = 0;
    l_7c = ((struct o_102bcc41_2 *)esi);
    *out_ebx = ebx;
    *out_esi = (uintptr_t)((struct o_102bcc41_2 *)esi);
    *out_edi = 0u;
    *out_ebp = (uintptr_t)((&l_5c.a_54[1]));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t60 = ((uint32_t)free_setjmp3_10316224_10316224(-128, (*out_ebx), (*out_esi), (*out_edi), (*out_ebp), (uintptr_t)((struct o_102bcc41_2 *)esi), 0u, 0u, 0u, 0u, 0u, in_fs_base, out_ecx, out_edx, (uintptr_t)((struct o_102bcc41_2 *)esi), 0u, 0u, 0u, 0u));
    t61 = (*out_ecx);
    t62 = (uint32_t)(*out_edx);
    eax = t60;
    ecx = t61;
    edx = t62;
E_102bce20:;
    if (eax == 0)
    {
        goto L_102bce2c;
    }
E_102bce27:;
    *out_ebx = ebx;
    *out_esi = esi;
    *out_edi = 0u;
    *out_ebp = (uintptr_t)((&l_5c.a_54[1]));
    *out_edx = edx;
    {
        pnx_callee_eax = (uintptr_t)((struct o_102bcc5f_v621 *)eax);
        return ((XI_AT(0) fn_10317251(0u, (void *)ecx, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
L_102bcde3:;
E_102bcde3:;
    l_6c.f_0 = (uintptr_t)(&g_103c7c24);
    loc_6c = (uintptr_t)(&g_103c7c24);
    goto L_102bcdef;
L_102bcdea:;
E_102bcdea:;
    l_6c.f_0 = (uintptr_t)(&g_103c7c10);
    loc_6c = (uintptr_t)(&g_103c7c10);
    goto L_102bcdef;
L_102bce2c:;
E_102bce2c:;
    eax = (uintptr_t)(*(&l_5c.f_50));
    loc_4 = *(&l_5c.a_54[1]);
    loc_60 = l_60.f_0;
    loc_64 = l_64.f_0;
    loc_68 = l_68.f_0;
    goto L_102bce2f;
    return 0u;
}

#undef fn_10312031
#undef free_setjmp3_10316224_10316224
#undef l_5c
#undef l_60
#undef l_64
#undef l_68
#undef l_6c
#undef l_70
#undef l_74
#undef l_78
#undef l_7c
#undef l_80
#undef l_84
#undef l_88

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_create_read_struct_2(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25) ((uint32_t)(uintptr_t)(XI_SP(a10) png_create_read_struct_2(((a0) == 0x102bcc75u ? 1u : (a0) == 0x102bcc81u ? 2u : (a0) == 0x102bcc87u ? 3u : (a0) == 0x102bcc8fu ? 4u : (a0) == 0x102bcc96u ? 5u : (a0) == 0x102bcca7u ? 6u : (a0) == 0x102bccb6u ? 7u : (a0) == 0x102bccb9u ? 8u : (a0) == 0x102bccc0u ? 9u : (a0) == 0x102bccd2u ? 10u : (a0) == 0x102bcce1u ? 11u : (a0) == 0x102bccf9u ? 12u : (a0) == 0x102bcd03u ? 13u : (a0) == 0x102bcd06u ? 14u : (a0) == 0x102bcd0du ? 15u : (a0) == 0x102bcd12u ? 16u : (a0) == 0x102bcd16u ? 17u : (a0) == 0x102bcd20u ? 18u : (a0) == 0x102bcd24u ? 19u : (a0) == 0x102bcd2fu ? 20u : (a0) == 0x102bcd33u ? 21u : (a0) == 0x102bcd39u ? 22u : (a0) == 0x102bcd3du ? 23u : (a0) == 0x102bcd4cu ? 24u : (a0) == 0x102bcd56u ? 25u : (a0) == 0x102bcd59u ? 26u : (a0) == 0x102bcd68u ? 27u : (a0) == 0x102bcd72u ? 28u : (a0) == 0x102bcd81u ? 29u : (a0) == 0x102bcd84u ? 30u : (a0) == 0x102bcd96u ? 31u : (a0) == 0x102bcdc6u ? 32u : (a0) == 0x102bcdceu ? 33u : (a0) == 0x102bcdd3u ? 34u : (a0) == 0x102bcdd8u ? 35u : (a0) == 0x102bcddcu ? 36u : (a0) == 0x102bcde3u ? 37u : (a0) == 0x102bcdeau ? 38u : (a0) == 0x102bcdefu ? 39u : (a0) == 0x102bcdf5u ? 40u : (a0) == 0x102bcdf7u ? 41u : (a0) == 0x102bce19u ? 42u : (a0) == 0x102bce20u ? 43u : (a0) == 0x102bce27u ? 44u : (a0) == 0x102bce2cu ? 45u : (a0) == 0x102bce2fu ? 46u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a11), (a12), (a13), (struct o_102bcc41_2 *)(uintptr_t)(a14), (struct o_102bcc5f_15 *)(uintptr_t)(a15), (a16), (struct o_102bcc5f_17 *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t)(uintptr_t)(a25))))
