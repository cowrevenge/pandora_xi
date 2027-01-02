/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10108150 */
#define XI_TYPED
#include "debug_hex_dump_10108150.h"
#include "NetCellFont_GetNextBlock_10108870.h"
#include "fn_10312eed_10312eed.h"
#include "fn_1031486f_1031486f.h"
#include "operator_delete_10311bf0.h"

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
void debug_hex_dump(uint32_t pnx_entry, struct o_10108150_1 *self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebp, uintptr_t machine_ebx, struct o_10108150_9 *machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_74 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10108150_1 **)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(uint32_t *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10108150_9 **)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(uint32_t *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(uint32_t *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(uintptr_t *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(uint32_t *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_1004e8d0_v8795 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10108150_9 **)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10246d50_v824 *)(uintptr_t)(xi_my + (-48)))
#define l_20 (*(struct o_n23146 *)(uintptr_t)(xi_my + (-32)))
#else
    struct o_10005a40_v6732 l_74;
    struct o_10005a40_v6732 l_70;
    struct o_10005a40_v6732 l_6c;
    struct o_10005a40_v6732 l_68;
    struct o_10005a40_v6732 l_64;
    struct o_10005a40_v6732 l_60;
    struct o_10005a40_v6732 l_5c;
    struct o_10005a40_v6732 l_58;
    struct o_10108150_1 *l_54;
    uint32_t l_50;
    struct o_10108150_9 *l_4c;
    uint32_t l_48;
    uint32_t l_44;
    uintptr_t l_40;
    uint32_t l_3c;
    struct o_1004e8d0_v8795 l_38;
    struct o_10108150_9 *l_34;
    struct o_10246d50_v824 l_30;
    struct o_n23146 l_20;
#endif
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp = in_ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_34;
    uint32_t loc_3c;
    uintptr_t loc_40;
    uint32_t loc_44;
    uint32_t loc_48;
    uintptr_t loc_4c;
    uint32_t loc_50;
    uintptr_t loc_54;
    uintptr_t loc_58;
    uintptr_t loc_5c;
    uintptr_t loc_60;
    uintptr_t loc_64;
    uintptr_t loc_68;
    uintptr_t t1;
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
    struct o_10108150_9 *t2;
    uint32_t t20;
    uintptr_t t21;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = ((struct o_10108150_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            in_ebp = l_58.f_0;
            *out_ebp = l_58.f_0;
            goto E_10108167;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10108150_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_4c = (uintptr_t)l_4c;
            loc_44 = l_44;
            loc_40 = l_40;
            goto E_10108176;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10108150_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_4c = (uintptr_t)l_4c;
            loc_44 = l_44;
            loc_40 = l_40;
            goto E_10108184;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10108150_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = (uintptr_t)l_54;
            loc_4c = (uintptr_t)l_4c;
            loc_44 = l_44;
            loc_40 = l_40;
            loc_34 = (uintptr_t)l_34;
            goto E_1010819e;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10108150_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_54 = (uintptr_t)l_54;
            goto E_101081a0;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10108150_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = (uintptr_t)l_54;
            loc_4c = (uintptr_t)l_4c;
            loc_44 = l_44;
            loc_40 = l_40;
            loc_34 = (uintptr_t)l_34;
            goto E_101081a4;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10108150_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = (uintptr_t)l_54;
            loc_4c = (uintptr_t)l_4c;
            loc_44 = l_44;
            loc_40 = l_40;
            loc_34 = (uintptr_t)l_34;
            goto E_101081b6;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10108150_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = (uintptr_t)l_54;
            loc_4c = (uintptr_t)l_4c;
            loc_44 = l_44;
            loc_40 = l_40;
            loc_34 = (uintptr_t)l_34;
            goto E_101081bf;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10108150_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = (uintptr_t)l_54;
            loc_50 = l_50;
            loc_4c = (uintptr_t)l_4c;
            loc_48 = l_48;
            loc_44 = l_44;
            loc_40 = l_40;
            loc_3c = l_3c;
            loc_34 = (uintptr_t)l_34;
            goto E_101081df;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10108150_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = (uintptr_t)l_54;
            loc_50 = l_50;
            loc_4c = (uintptr_t)l_4c;
            loc_48 = l_48;
            loc_44 = l_44;
            loc_40 = l_40;
            loc_3c = l_3c;
            loc_34 = (uintptr_t)l_34;
            goto E_101081e1;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10108150_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = (uintptr_t)l_54;
            loc_50 = l_50;
            loc_4c = (uintptr_t)l_4c;
            loc_48 = l_48;
            loc_44 = l_44;
            loc_40 = l_40;
            loc_3c = l_3c;
            loc_34 = (uintptr_t)l_34;
            goto E_101081f8;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10108150_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1010821d;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10108150_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10108223;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10108150_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1010822c;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10108150_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1010822e;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10108150_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10108234;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10108150_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10108235;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10108150_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1010824a;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10108150_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = (uintptr_t)l_54;
            loc_50 = l_50;
            loc_4c = (uintptr_t)l_4c;
            loc_48 = l_48;
            loc_44 = l_44;
            loc_40 = l_40;
            loc_3c = l_3c;
            loc_34 = (uintptr_t)l_34;
            goto E_10108258;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10108150_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = (uintptr_t)l_54;
            loc_50 = l_50;
            loc_4c = (uintptr_t)l_4c;
            loc_48 = l_48;
            loc_44 = l_44;
            loc_40 = l_40;
            loc_3c = l_3c;
            loc_34 = (uintptr_t)l_34;
            goto E_10108272;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10108150_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = (uintptr_t)l_54;
            loc_50 = l_50;
            loc_4c = (uintptr_t)l_4c;
            loc_48 = l_48;
            loc_44 = l_44;
            loc_40 = l_40;
            loc_3c = l_3c;
            loc_34 = (uintptr_t)l_34;
            goto E_10108276;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10108150_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1010827e;
        case 23:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10108150_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_54 = (uintptr_t)l_54;
            goto E_1010828c;
        case 24:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10108150_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = (uintptr_t)l_54;
            loc_4c = (uintptr_t)l_4c;
            loc_44 = l_44;
            loc_40 = l_40;
            loc_34 = (uintptr_t)l_34;
            goto E_10108294;
        case 25:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10108150_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_68 = l_68.f_0;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = (uintptr_t)l_54;
            loc_4c = (uintptr_t)l_4c;
            loc_44 = l_44;
            loc_40 = l_40;
            loc_34 = (uintptr_t)l_34;
            goto E_1010829c;
        case 26:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10108150_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1010829e;
        case 27:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10108150_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_68 = l_68.f_0;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = (uintptr_t)l_54;
            loc_4c = (uintptr_t)l_4c;
            loc_44 = l_44;
            loc_40 = l_40;
            loc_34 = (uintptr_t)l_34;
            goto E_101082a0;
        case 28:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10108150_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_101082a5;
        case 29:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10108150_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_4c = (uintptr_t)l_4c;
            loc_44 = l_44;
            loc_40 = l_40;
            goto E_101082b4;
        case 30:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10108150_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_4c = (uintptr_t)l_4c;
            loc_44 = l_44;
            loc_40 = l_40;
            goto E_101082d3;
        case 31:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10108150_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_4c = (uintptr_t)l_4c;
            loc_44 = l_44;
            loc_40 = l_40;
            goto E_101082d6;
        case 32:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10108150_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_101082e1;
        default:
            break;
    }
E_10108150:;
    l_58.f_0 = in_ebp;
    l_44 = 0u;
    if (g_104e0afc.f_0_2 == 0u)
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
        ebx = in_ebx;
        esi = in_esi;
        edi = in_edi;
        loc_58 = in_ebp;
    }
    else
    {
    E_10108167:;
        l_5c.f_0 = in_ebx;
        l_60.f_0 = in_esi;
        l_64.f_0 = in_edi;
        t1 = g_104e0b00 + 4u;
        l_40 = t1;
        ecx = (uintptr_t)self;
        edx = in_edx;
        ebx = t1;
        loc_58 = in_ebp;
        loc_44 = 0u;
        loc_5c = in_ebx;
        loc_60 = in_esi;
        loc_64 = in_edi;
        loc_40 = t1;
    L_10108176:;
    E_10108176:;
        l_4c = (struct o_10108150_9 *)((struct o_10108150_v224 *)ebx)->a_0[0].f_0;
        if (((struct o_10108150_v224 *)ebx)->a_0[0].f_0 == 0)
        {
            goto L_101082b4;
        }
        eax = ((struct o_10108150_v224 *)ebx)->a_0[0].f_0;
        loc_4c = ((struct o_10108150_v224 *)ebx)->a_0[0].f_0;
    L_10108184:;
    E_10108184:;
        t2 = ((struct o_10108150_v228 *)loc_4c)->f_4;
        l_34 = t2;
        l_54 = (struct o_10108150_1 *)(&((struct o_10108150_v228 *)loc_4c)->f_14);
        if (((uintptr_t)(&((struct o_10108150_v228 *)loc_4c)->f_14)) == 0)
        {
            ecx = (uintptr_t)(&((struct o_10108150_v228 *)loc_4c)->f_14);
            esi = (uintptr_t)((struct o_10108150_v228 *)loc_4c);
            edi = (uintptr_t)t2;
        }
        else
        {
            ecx = (uintptr_t)(&((struct o_10108150_v228 *)loc_4c)->f_14);
            esi = (uintptr_t)((struct o_10108150_v228 *)loc_4c);
            loc_34 = (uintptr_t)t2;
            loc_54 = (uintptr_t)(&((struct o_10108150_v228 *)loc_4c)->f_14);
        E_1010819e:;
        L_101081a4:;
        E_101081a4:;
            if (((struct o_10108150_v239 *)ecx)->f_0 == 0)
            {
                eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)(((struct o_10108150_v239 *)ecx)->f_6 - 8u));
                edx = ((struct o_10108150_v239 *)ecx)->f_0;
            }
            else
            {
                eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)(((struct o_10108150_v239 *)ecx)->f_6 - 8u));
                edx = ((struct o_10108150_v239 *)ecx)->f_0;
            E_101081b6:;
                if (((uint16_t)eax) != 0u)
                {
                E_101081bf:;
                    l_50 = 0u;
                    l_3c = (uint32_t)((uint16_t)eax);
                    t3 = (uint16_t)((((uint32_t)eax & 0xffff0000u) | (((uint16_t)(((uint16_t)eax) - 1u)) >> 3u)) + 1u);
                    l_48 = t3;
                    loc_50 = 0u;
                    loc_3c = (uint16_t)eax;
                    loc_48 = t3;
                L_101081df:;
                E_101081df:;
                    ebp = 0u;
                L_101081e1:;
                E_101081e1:;
                    if (((int32_t)(loc_50 + ((uint16_t)ebp))) >= ((int32_t)loc_3c))
                    {
                        goto L_10108258;
                    }
                    eax = loc_50 + ((uint16_t)ebp);
                    edx = loc_3c;
                    esi = (uint16_t)ebp;
                E_101081f8:;
                    t4 = *(uint8_t *)(eax + ecx + 8);
                    l_38.f_0_1 = (uint8_t)((uint8_t)t4);
                    t5 = (uint8_t)l_38.f_0_4;
                    l_68.f_0 = t5;
                    l_6c.f_0 = (uintptr_t)(&g_1036be9c);
                    t6 = (uintptr_t)(((unsigned char *)&l_20 + ((int32_t)((uint32_t)esi)) * 3));
                    l_70.f_0 = t6;
                    *out_ebx = ((uint32_t)ebx & 0xffffff00u) | t4;
                    *out_eax = (uintptr_t)(&l_20.a_0[(int32_t)((uint32_t)esi)]);
                    *out_ecx = t6;
                    *out_edx = edx;
                    t7 = ((uint32_t)fn_10312031(-116, 0x0u, (*out_ecx), t6, (uintptr_t)(&g_1036be9c), ebp, edx, esi, esi, out_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, t6, (uintptr_t)(&g_1036be9c)));
                    t8 = (*out_ecx);
                    t9 = (uint32_t)(*out_edx);
                    eax = t7;
                    ecx = t8;
                    edx = t9;
                    ebx = ((uint32_t)ebx & 0xffffff00u) | t4;
                    edi = t5;
                E_1010821d:;
                    l_74.f_0 = edi;
                    *out_eax = eax;
                    t10 = (XI_AT(-120) fn_1031486f((void *)ecx, edi));
                    t11 = (*out_ecx);
                    eax = t10;
                    ecx = t11;
                E_10108223:;
                    if (eax != 0)
                    {
                        eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)ebx);
                    }
                    else
                    {
                        eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)ebx);
                    E_1010822c:;
                        eax = ((uint32_t)eax & 0xffffff00u) | 0x2eu;
                    }
                E_1010822e:;
                    if (((uint16_t)ebp) >= 4u)
                    {
                    E_10108234:;
                        esi = (uint32_t)esi + 1u;
                    }
                E_10108235:;
                    l_68.f_0 = (uint32_t)((uint8_t)eax);
                    l_6c.f_0 = (uintptr_t)(&g_1036be98);
                    t12 = (uintptr_t)(&l_30.a_0[(int32_t)((uint32_t)esi)]);
                    l_70.f_0 = t12;
                    *out_ebx = ebx;
                    *out_eax = ((uint32_t)fn_10312031(-116, 0x0u, (*out_ecx), t12, (uintptr_t)(&g_1036be98), ebp, edx, esi, esi, out_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, t12, (uintptr_t)(&g_1036be98)));
                E_1010824a:;
                    if (((uint16_t)((uint32_t)ebp + 1u)) < 8u)
                    {
                        ecx = (uintptr_t)l_54;
                        ebp = (uint32_t)ebp + 1u;
                        loc_58 = l_58.f_0;
                        loc_44 = l_44;
                        loc_5c = l_5c.f_0;
                        loc_60 = l_60.f_0;
                        loc_64 = l_64.f_0;
                        loc_40 = l_40;
                        loc_4c = (uintptr_t)l_4c;
                        loc_34 = (uintptr_t)l_34;
                        loc_54 = (uintptr_t)l_54;
                        loc_50 = l_50;
                        loc_3c = l_3c;
                        loc_48 = l_48;
                        goto L_101081e1;
                    }
                    ecx = (uintptr_t)l_54;
                    loc_58 = l_58.f_0;
                    loc_44 = l_44;
                    loc_5c = l_5c.f_0;
                    loc_60 = l_60.f_0;
                    loc_64 = l_64.f_0;
                    loc_40 = l_40;
                    loc_4c = (uintptr_t)l_4c;
                    loc_34 = (uintptr_t)l_34;
                    loc_54 = (uintptr_t)l_54;
                    loc_50 = l_50;
                    loc_3c = l_3c;
                    loc_48 = l_48;
                L_10108258:;
                E_10108258:;
                    l_50 = (uint32_t)(loc_50 + 8u);
                    l_48 = (uint32_t)(loc_48 - 1u);
                    if (loc_48 != 1u)
                    {
                        loc_50 = loc_50 + 8u;
                        loc_48 = loc_48 - 1u;
                        goto L_101081df;
                    }
                    eax = loc_48 - 1u;
                    edx = loc_50 + 8u;
                E_10108272:;
                    esi = (uintptr_t)((struct o_10108150_10 *)loc_4c);
                }
            }
        E_10108276:;
            l_68.f_0 = (uintptr_t)((struct o_10108150_1 *)ecx);
            *out_eax = eax;
            *out_edx = edx;
            t13 = (NetCellFont_GetNextBlock((struct o_10108870_0 *)((struct o_10108150_10 *)esi), (uintptr_t)((struct o_10108150_1 *)ecx), out_eax), (*out_eax));
            t14 = (*out_ecx);
            t15 = (*out_edx);
            eax = t13;
            ecx = t14;
            edx = t15;
        E_1010827e:;
            l_54 = ((struct o_10108150_1 *)eax);
            if (((struct o_10108150_1 *)eax) != 0)
            {
                loc_54 = (uintptr_t)((struct o_10108150_1 *)eax);
                goto L_101081a0;
            }
        E_1010828c:;
            ebx = l_40;
            edi = (uintptr_t)l_34;
            loc_58 = l_58.f_0;
            loc_44 = l_44;
            loc_5c = l_5c.f_0;
            loc_60 = l_60.f_0;
            loc_64 = l_64.f_0;
            loc_40 = l_40;
        }
    E_10108294:;
        l_68.f_0 = esi;
        if (((struct o_10108150_v344 *)ebx)->a_0[0].f_8 == 0u)
        {
            eax = ((struct o_10108150_v344 *)ebx)->a_0[0].f_8;
            loc_68 = esi;
        E_101082a0:;
            *out_ebx = (uintptr_t)((struct o_10108150_v344 *)ebx);
            *out_eax = eax;
            t19 = (XI_AT(-108) fn_10312eed((void *)ecx, loc_68, ebp, (uintptr_t)((struct o_10108150_v344 *)ebx), edi, edx, esi, 0, out_eax, out_ecx, out_edx));
            t20 = (uint32_t)(*out_ecx);
            t21 = (*out_edx);
            eax = t19;
            ecx = t20;
            edx = t21;
        }
        else
        {
            eax = ((struct o_10108150_v344 *)ebx)->a_0[0].f_8;
        E_1010829c:;
            *out_eax = eax;
            *out_edx = edx;
            t16 = XI_CALL_AT(-104, (uintptr_t)eax, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)ecx);
            t17 = (*out_ecx);
            t18 = (*out_edx);
            eax = t16;
            ecx = t17;
            edx = t18;
        E_1010829e:;
        }
    E_101082a5:;
        l_4c = ((struct o_10108150_9 *)edi);
        if (((struct o_10108150_9 *)edi) != 0)
        {
            loc_58 = l_58.f_0;
            loc_44 = l_44;
            loc_5c = l_5c.f_0;
            loc_60 = l_60.f_0;
            loc_64 = l_64.f_0;
            loc_40 = l_40;
            loc_4c = (uintptr_t)((struct o_10108150_9 *)edi);
            goto L_10108184;
        }
        loc_58 = l_58.f_0;
        loc_44 = l_44;
        loc_5c = l_5c.f_0;
        loc_60 = l_60.f_0;
        loc_64 = l_64.f_0;
    L_101082b4:;
    E_101082b4:;
        ((struct o_10108150_v377 *)ebx)->f_0 = 0u;
        l_44 = (uint32_t)(loc_44 + 1u);
        l_40 = (uintptr_t)((((struct o_10108150_v377 *)ebx) + (1)));
        if (((uint16_t)(loc_44 + 1u)) < g_104e0afc.f_0_2)
        {
            loc_44 = loc_44 + 1u;
            loc_40 = (uintptr_t)((((struct o_10108150_v377 *)ebx) + (1)));
            ebx = (uintptr_t)((((struct o_10108150_v377 *)ebx) + (1)));
            goto L_10108176;
        }
    E_101082d3:;
        ebx = loc_5c;
        esi = loc_60;
        edi = loc_64;
    }
E_101082d6:;
    l_5c.f_0 = g_104e0b00;
    *out_eax = (XI_AT(-96) operator_delete(g_104e0b00, out_eax, out_ecx));
E_101082e1:;
    g_104e0afc.f_0_2 = (uint16_t)0u;
    g_104e0b00 = 0u;
    *out_ebx = ebx;
    *out_esi = esi;
    *out_edi = edi;
    *out_ebp = l_58.f_0;
    return;
L_101081a0:;
E_101081a0:;
    ecx = (uintptr_t)((struct o_10108150_1 *)loc_54);
    loc_58 = l_58.f_0;
    loc_44 = l_44;
    loc_5c = l_5c.f_0;
    loc_60 = l_60.f_0;
    loc_64 = l_64.f_0;
    loc_40 = l_40;
    loc_4c = (uintptr_t)l_4c;
    loc_34 = (uintptr_t)l_34;
    goto L_101081a4;
}

#undef fn_10312031
#undef l_20
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_54
#undef l_58
#undef l_5c
#undef l_60
#undef l_64
#undef l_68
#undef l_6c
#undef l_70
#undef l_74

/* the judge's shim includes this file and calls it with 32-bit words */
#define debug_hex_dump(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) (XI_SP(a11) debug_hex_dump(((a0) == 0x10108167u ? 1u : (a0) == 0x10108176u ? 2u : (a0) == 0x10108184u ? 3u : (a0) == 0x1010819eu ? 4u : (a0) == 0x101081a0u ? 5u : (a0) == 0x101081a4u ? 6u : (a0) == 0x101081b6u ? 7u : (a0) == 0x101081bfu ? 8u : (a0) == 0x101081dfu ? 9u : (a0) == 0x101081e1u ? 10u : (a0) == 0x101081f8u ? 11u : (a0) == 0x1010821du ? 12u : (a0) == 0x10108223u ? 13u : (a0) == 0x1010822cu ? 14u : (a0) == 0x1010822eu ? 15u : (a0) == 0x10108234u ? 16u : (a0) == 0x10108235u ? 17u : (a0) == 0x1010824au ? 18u : (a0) == 0x10108258u ? 19u : (a0) == 0x10108272u ? 20u : (a0) == 0x10108276u ? 21u : (a0) == 0x1010827eu ? 22u : (a0) == 0x1010828cu ? 23u : (a0) == 0x10108294u ? 24u : (a0) == 0x1010829cu ? 25u : (a0) == 0x1010829eu ? 26u : (a0) == 0x101082a0u ? 27u : (a0) == 0x101082a5u ? 28u : (a0) == 0x101082b4u ? 29u : (a0) == 0x101082d3u ? 30u : (a0) == 0x101082d6u ? 31u : (a0) == 0x101082e1u ? 32u : 0u), (struct o_10108150_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (struct o_10108150_9 *)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18)))
