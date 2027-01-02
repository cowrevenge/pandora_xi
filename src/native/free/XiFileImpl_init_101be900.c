/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101be900 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "XiFileImpl_init_101be900.h"
#include "Allocator_Generic_10311bfb.h"
#include "FsFileThreadManager_ctor_1019f6f0.h"
#include "FsFileThreadManager_init_1019f740.h"
#include "XiFileImpl__addNameFile_101c43a0.h"
#include "XiFileImpl__getNextWord_101c4340.h"
#include "XiFileImpl__readCdvdNumFile_101c3900.h"
#include "readNumFile_10XiFileImplFv_native_101c3400.h"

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
uint32_t XiFileImpl_init(uint32_t pnx_entry, uintptr_t self, struct o_10015cb0_v768 *arg1, uintptr_t arg2, uint32_t in_af, uint32_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_224 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-548)))
#define l_220 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-544)))
#define l_21c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-540)))
#define l_218 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-536)))
#define l_214 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-532)))
#define l_210 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-528)))
#define l_20c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-524)))
#define l_208 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-520)))
#define l_204 (*(uint32_t *)(uintptr_t)(xi_my + (-516)))
#define l_200 (*(struct x_menu_conf1 *)(uintptr_t)(xi_my + (-512)))
#else
    struct o_10005a40_v6732 l_224;
    struct o_10005a40_v6146 l_220;
    struct o_10005a40_v6732 l_21c;
    struct o_10005a40_v6732 l_218;
    struct o_10005a40_v6146 l_214;
    struct o_10005a40_v6732 l_210;
    struct o_10005a40_v6732 l_20c;
    struct o_10005a40_v6732 l_208;
    uint32_t l_204;
    struct x_menu_conf1 l_200;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t af;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_204;
    uintptr_t loc_208;
    uintptr_t loc_20c;
    uintptr_t loc_210;
    uintptr_t loc_214;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    struct o_101be900_21 *t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uint32_t t20;
    uintptr_t t21;
    uintptr_t t22;
    struct o_10015cb0_v768 *t23;
    uintptr_t t24;
    uintptr_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    struct o_101be900_21 *t3;
    uint32_t t30;
    uint32_t t31;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_214.f_0;
            in_esi = l_210.f_0;
            in_ebp = l_20c.f_0;
            *out_ebp = l_20c.f_0;
            *out_edi = l_214.f_0;
            *out_esi = l_210.f_0;
            goto E_101be91a;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_214.f_0;
            in_esi = l_210.f_0;
            in_ebp = l_20c.f_0;
            *out_ebp = l_20c.f_0;
            *out_edi = l_214.f_0;
            *out_esi = l_210.f_0;
            goto E_101be923;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_214.f_0;
            in_esi = l_210.f_0;
            in_ebp = l_20c.f_0;
            *out_ebp = l_20c.f_0;
            *out_edi = l_214.f_0;
            *out_esi = l_210.f_0;
            goto E_101be925;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_214.f_0;
            in_esi = l_210.f_0;
            in_ebp = l_20c.f_0;
            *out_ebp = l_20c.f_0;
            *out_edi = l_214.f_0;
            *out_esi = l_210.f_0;
            goto E_101be92f;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101be942;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101be94e;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101be951;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101be958;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101be981;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101be98b;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101be992;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_214 = l_214.f_0;
            loc_210 = l_210.f_0;
            loc_20c = l_20c.f_0;
            loc_208 = l_208.f_0;
            goto E_101be99a;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101be9aa;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101be9d3;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101be9dd;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101be9e6;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101be9f3;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101be9fd;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101bea0a;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101bea14;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_204 = l_204;
            goto E_101bea48;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_204 = l_204;
            goto E_101bea5c;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_204 = l_204;
            goto E_101bea64;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_204 = l_204;
            goto E_101bea78;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_204 = l_204;
            goto E_101beab0;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_204 = l_204;
            goto E_101beab8;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_204 = l_204;
            goto E_101beabf;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_204 = l_204;
            goto E_101beacc;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_204 = l_204;
            goto E_101bead6;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_204 = l_204;
            goto E_101beae3;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_204 = l_204;
            goto E_101beaed;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_204 = l_204;
            goto E_101beb04;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_204 = l_204;
            goto E_101beb16;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_204 = l_204;
            goto E_101beb23;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_204 = l_204;
            goto E_101beb2d;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_204 = l_204;
            goto E_101beb3a;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_204 = l_204;
            goto E_101beb44;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_204 = l_204;
            goto E_101beb5b;
        default:
            break;
    }
    l_208.f_0 = in_ebx;
    l_20c.f_0 = in_ebp;
    l_210.f_0 = in_esi;
    l_214.f_0 = in_edi;
    l_218.f_0 = 0xcu;
    {
        l_214.f_0 = in_edi;
        l_210.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        *out_edx = in_edx;
        t1 = ((struct o_101be900_21 *)(XI_AT(-540) Allocator_Generic(XI_ROOM(0xcu), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t2 = (*out_edx);
    if (t1 == 0)
    {
        edx = t2;
    E_101be923:;
        eax = 0u;
    }
    else
    {
        eax = (uintptr_t)t1;
        edx = t2;
    E_101be91a:;
        *out_eax = (uintptr_t)((struct o_101be900_21 *)eax);
        *out_edx = edx;
        t3 = ((struct o_101be900_21 *)FsFileThreadManager_ctor((struct o_1019f6f0_0 *)((struct o_101be900_21 *)eax)));
        t4 = (*out_edx);
        eax = (uintptr_t)t3;
        edx = t4;
    }
E_101be925:;
    ((struct o_101be900_1 *)self)->f_1f0 = eax;
    if (eax == 0)
    {
        loc_208 = in_ebx;
        loc_20c = in_ebp;
        loc_210 = in_esi;
        loc_214 = in_edi;
        goto L_101be99a;
    }
E_101be92f:;
    l_218.f_0 = arg2;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t5 = (XI_AT(-540) FsFileThreadManager_init(0u, (struct o_1019f740_1 *)eax, arg2, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (struct o_1019f740_1 *)(*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
    }
    t6 = (*out_ecx);
    if (((int32_t)t5) < 0)
    {
        eax = t5;
        loc_208 = in_ebx;
        loc_20c = in_ebp;
        loc_210 = in_esi;
        loc_214 = in_edi;
        goto L_101be99a;
    }
    ecx = t6;
E_101be942:;
    if (((struct o_101be900_1 *)self)->f_4 == 0)
    {
        goto L_101be9e6;
    }
    eax = ((struct o_101be900_1 *)self)->f_4;
E_101be94e:;
    if (eax == 1u)
    {
        eax = (uint32_t)eax - 1u;
        goto L_101be9aa;
    }
    eax = (uint32_t)eax - 1u;
E_101be951:;
    if (eax != 1u)
    {
        goto L_101beab0;
    }
E_101be958:;
    l_218.f_0 = (uintptr_t)arg1;
    l_21c.f_0 = (uintptr_t)(&g_1034f7e0);
    l_220.f_0 = self + 0xd0u;
    *out_ecx = ecx;
    {
        l_218.f_0 = (uintptr_t)arg1;
        l_214.f_0 = l_214.f_0;
        l_210.f_0 = l_210.f_0;
        pnx_callee_eax = (*out_eax);
        ((uint32_t)fn_10312031(-548, 0x0u, (*out_ecx), self + 0xd0u, (uintptr_t)(&g_1034f7e0), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, self + 0xd0u, (uintptr_t)(&g_1034f7e0)));
    }
    t7 = (*out_ecx);
    eax = (uintptr_t)(&g_1037cb8c);
    ecx = t7;
L_101be981:;
E_101be981:;
    t8 = *((uint8_t *)eax);
    *(uint8_t *)((uintptr_t)((uint8_t *)eax) + self - (uintptr_t)(&g_1037cb8c) + 464) = (uint8_t)((uint8_t)t8);
    if (((uint8_t)t8) != 0u)
    {
        eax = (uintptr_t)(((uint8_t *)eax) + (1));
        ecx = ((uint32_t)ecx & 0xffffff00u) | t8;
        goto L_101be981;
    }
    eax = (uintptr_t)(((uint8_t *)eax) + (1));
E_101be98b:;
    *out_eax = eax;
    t9 = (XI_AT(-536) XiFileImpl__readCdvdNumFile((struct o_101c3900_0 *)self, in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, &pnx_callee_ebx, out_ecx, out_edx, &pnx_callee_esi));
    t10 = (*out_ecx);
    eax = t9;
    ecx = t10;
L_101be992:;
E_101be992:;
    if (((int32_t)eax) >= 0)
    {
        goto L_101beab0;
    }
    loc_208 = l_208.f_0;
    loc_20c = l_20c.f_0;
    loc_210 = l_210.f_0;
    loc_214 = l_214.f_0;
L_101be99a:;
E_101be99a:;
    *out_ebx = loc_208;
    *out_esi = loc_210;
    *out_edi = loc_214;
    *out_ebp = loc_20c;
    return 0xffffffffu;
L_101be9aa:;
E_101be9aa:;
    l_218.f_0 = (uintptr_t)arg1;
    l_21c.f_0 = (uintptr_t)(&g_1034f7e0);
    l_220.f_0 = self + 0xd0u;
    *out_ecx = (uintptr_t)arg1;
    {
        l_218.f_0 = (uintptr_t)arg1;
        l_214.f_0 = l_214.f_0;
        l_210.f_0 = l_210.f_0;
        pnx_callee_eax = (*out_eax);
        ((uint32_t)fn_10312031(-548, 0x0u, (*out_ecx), self + 0xd0u, (uintptr_t)(&g_1034f7e0), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, self + 0xd0u, (uintptr_t)(&g_1034f7e0)));
    }
    t11 = (*out_ecx);
    eax = (uintptr_t)(&g_1037cb8c);
    ecx = t11;
L_101be9d3:;
E_101be9d3:;
    t12 = *((uint8_t *)eax);
    *(uint8_t *)((uintptr_t)((uint8_t *)eax) + self - (uintptr_t)(&g_1037cb8c) + 464) = (uint8_t)((uint8_t)t12);
    if (((uint8_t)t12) != 0u)
    {
        eax = (uintptr_t)(((uint8_t *)eax) + (1));
        ecx = ((uint32_t)ecx & 0xffffff00u) | t12;
        goto L_101be9d3;
    }
    eax = (uintptr_t)(((uint8_t *)eax) + (1));
E_101be9dd:;
    *out_eax = eax;
    t13 = (XI_AT(-536) readNumFile_10XiFileImplFv_native(0u, self, in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t14 = (*out_ecx);
    eax = t13;
    ecx = t14;
    goto L_101be992;
L_101be9e6:;
E_101be9e6:;
    eax = (uintptr_t)(&g_103d3c84);
L_101be9f3:;
E_101be9f3:;
    t15 = *((uint8_t *)eax);
    *(uint8_t *)((uintptr_t)((uint8_t *)eax) + self - (uintptr_t)(&g_103d3c84) + 208) = (uint8_t)((uint8_t)t15);
    if (((uint8_t)t15) != 0u)
    {
        eax = (uintptr_t)(((uint8_t *)eax) + (1));
        ecx = ((uint32_t)ecx & 0xffffff00u) | t15;
        goto L_101be9f3;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | t15;
E_101be9fd:;
    eax = (uintptr_t)(&g_1037cb8c);
L_101bea0a:;
E_101bea0a:;
    t16 = *((uint8_t *)eax);
    *(uint8_t *)((uintptr_t)((uint8_t *)eax) + self - (uintptr_t)(&g_1037cb8c) + 464) = (uint8_t)((uint8_t)t16);
    if (((uint8_t)t16) != 0u)
    {
        eax = (uintptr_t)(((uint8_t *)eax) + (1));
        ecx = ((uint32_t)ecx & 0xffffff00u) | t16;
        goto L_101bea0a;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | t16;
E_101bea14:;
    edi = (uintptr_t)arg1;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while ((uint32_t)ecx)
    {
        {
            uint8_t a = (uint8_t)((uint32_t)eax);
            uint8_t b = ((struct o_101be900_v653 *)edi)->f_0_1;
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (zf)
        {
            break;
        }
    }
    t17 = (~((uint32_t)ecx)) - 1u;
    l_218.f_0 = t17;
    l_21c.f_0 = (uintptr_t)arg1;
    l_220.f_0 = 0x200u;
    l_224.f_0 = (uintptr_t)(&l_200);
    l_204 = 0u;
    *out_eax = (uintptr_t)(&l_200);
    *out_ecx = self;
    {
        l_218.f_0 = t17;
        t18 = XiFileImpl__getNextWord(0u, (uintptr_t)(&l_200), 0x200u, arg1, (*out_eax), (struct o_10015cb0_v768 *)(*out_ecx), (uintptr_t)arg1, (*out_esi), (uintptr_t)arg1, &pnx_callee_edi, &pnx_callee_esi);
    }
    t19 = (*out_ecx);
    if (((int32_t)t18) <= 0)
    {
        ecx = t19;
        goto L_101beab0;
    }
    ebx = t18;
    loc_204 = 0u;
L_101bea48:;
E_101bea48:;
    esi = (uintptr_t)(&l_200);
    edi = (uintptr_t)(&g_10350678);
    ecx = 5u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while ((uint32_t)ecx)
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
        goto L_101bea64;
    }
E_101bea5c:;
    ((struct o_101be900_1 *)self)->f_80 = ((struct o_101be900_1 *)self)->f_80 + 1u;
L_101bea78:;
E_101bea78:;
    edi = (uintptr_t)arg1;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = ((uint32_t)ebx + loc_204) < loc_204;
    pf = PARITY((uint8_t)((uint32_t)ebx + loc_204));
    af = (((loc_204 ^ (uint32_t)ebx) ^ ((uint32_t)ebx + loc_204)) >> 4u) & 1u;
    zf = ((uint32_t)ebx + loc_204) == 0u;
    sf = ((int32_t)((uint32_t)ebx + loc_204)) < 0;
    of = ((loc_204 ^ ((uint32_t)ebx + loc_204)) & ((uint32_t)ebx ^ ((uint32_t)ebx + loc_204))) >> 0x1fu;
    while ((uint32_t)ecx)
    {
        {
            uint8_t a = (uint8_t)eax;
            uint8_t b = ((struct o_101be900_v653 *)edi)->f_0_1;
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (zf)
        {
            break;
        }
    }
    l_204 = (uint32_t)((uint32_t)ebx + loc_204);
    t22 = (~((uint32_t)ecx)) - 1u;
    l_218.f_0 = t22;
    t23 = (struct o_10015cb0_v768 *)(((unsigned char *)arg1 + ((int32_t)((uint32_t)ebx)) * XI_BY(1, 5) + ((int32_t)loc_204) * XI_BY(1, 5)));
    l_21c.f_0 = (uintptr_t)t23;
    l_220.f_0 = 0x200u;
    l_224.f_0 = (uintptr_t)(&l_200);
    *out_eax = eax;
    *out_ecx = self;
    {
        l_218.f_0 = t22;
        t24 = XiFileImpl__getNextWord(0u, (uintptr_t)(&l_200), 0x200u, t23, (*out_eax), (struct o_10015cb0_v768 *)(*out_ecx), (uintptr_t)t23, (*out_esi), (uintptr_t)t23, &pnx_callee_edi, &pnx_callee_esi);
    }
    t25 = (*out_ecx);
    if (((int32_t)t24) > 0)
    {
        ebx = t24;
        loc_204 = l_204;
        goto L_101bea48;
    }
    ecx = t25;
L_101beab0:;
E_101beab0:;
    if (((struct o_101be900_1 *)self)->f_4 == 0)
    {
        goto L_101beb16;
    }
    eax = ((struct o_101be900_1 *)self)->f_4;
E_101beab8:;
    if (eax != 1u)
    {
        goto L_101beb5b;
    }
E_101beabf:;
    eax = (uintptr_t)(&g_1037cb84);
L_101beacc:;
E_101beacc:;
    t26 = *((uint8_t *)eax);
    *(uint8_t *)((uintptr_t)((uint8_t *)eax) + self - (uintptr_t)(&g_1037cb84) + 500) = (uint8_t)((uint8_t)t26);
    if (((uint8_t)t26) != 0u)
    {
        eax = (uintptr_t)(((uint8_t *)eax) + (1));
        ecx = ((uint32_t)ecx & 0xffffff00u) | t26;
        goto L_101beacc;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | t26;
E_101bead6:;
    eax = (uintptr_t)(&g_1037cb7c);
L_101beae3:;
E_101beae3:;
    t27 = *((uint8_t *)eax);
    *(uint8_t *)((uintptr_t)((uint8_t *)eax) + self - (uintptr_t)(&g_1037cb7c) + 756) = (uint8_t)((uint8_t)t27);
    if (((uint8_t)t27) != 0u)
    {
        eax = (uintptr_t)(((uint8_t *)eax) + (1));
        ecx = ((uint32_t)ecx & 0xffffff00u) | t27;
        goto L_101beae3;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | t27;
E_101beaed:;
    eax = (uintptr_t)(&g_1037cb78);
L_101beafa:;
    t28 = *((uint8_t *)eax);
    *(uint8_t *)((uintptr_t)((uint8_t *)eax) + self - (uintptr_t)(&g_1037cb78) + 1012) = (uint8_t)((uint8_t)t28);
    if (((uint8_t)t28) != 0u)
    {
        eax = (uintptr_t)(((uint8_t *)eax) + (1));
        ecx = ((uint32_t)ecx & 0xffffff00u) | t28;
        goto L_101beafa;
    }
E_101beb04:;
    *out_ebx = l_208.f_0;
    *out_esi = l_210.f_0;
    *out_edi = l_214.f_0;
    *out_ebp = l_20c.f_0;
    return 1u;
L_101bea64:;
E_101bea64:;
    l_218.f_0 = (uintptr_t)(&l_200);
    *out_eax = (uintptr_t)(&l_200);
    t20 = (XI_AT(-540) XiFileImpl__addNameFile((struct o_101c43a0_0 *)self, &l_200, in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t21 = (*out_ecx);
    if (((int32_t)t20) < 0)
    {
        eax = t20;
        loc_208 = l_208.f_0;
        loc_20c = l_20c.f_0;
        loc_210 = l_210.f_0;
        loc_214 = l_214.f_0;
        goto L_101be99a;
    }
    ecx = t21;
    loc_204 = l_204;
    goto L_101bea78;
L_101beb16:;
E_101beb16:;
    eax = (uintptr_t)(&g_1037cb60);
L_101beb23:;
E_101beb23:;
    t29 = *((uint8_t *)eax);
    *(uint8_t *)((uintptr_t)((uint8_t *)eax) + self - (uintptr_t)(&g_1037cb60) + 500) = (uint8_t)((uint8_t)t29);
    if (((uint8_t)t29) != 0u)
    {
        eax = (uintptr_t)(((uint8_t *)eax) + (1));
        ecx = ((uint32_t)ecx & 0xffffff00u) | t29;
        goto L_101beb23;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | t29;
E_101beb2d:;
    eax = (uintptr_t)(&g_1037cb4c);
L_101beb3a:;
E_101beb3a:;
    t30 = *((uint8_t *)eax);
    *(uint8_t *)((uintptr_t)((uint8_t *)eax) + self - (uintptr_t)(&g_1037cb4c) + 756) = (uint8_t)((uint8_t)t30);
    if (((uint8_t)t30) != 0u)
    {
        eax = (uintptr_t)(((uint8_t *)eax) + (1));
        ecx = ((uint32_t)ecx & 0xffffff00u) | t30;
        goto L_101beb3a;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | t30;
E_101beb44:;
    eax = (uintptr_t)(&g_1037cb3c);
L_101beb51:;
    t31 = *((uint8_t *)eax);
    *(uint8_t *)((uintptr_t)((uint8_t *)eax) + self - (uintptr_t)(&g_1037cb3c) + 1012) = (uint8_t)((uint8_t)t31);
    if (((uint8_t)t31) != 0u)
    {
        eax = (uintptr_t)(((uint8_t *)eax) + (1));
        ecx = ((uint32_t)ecx & 0xffffff00u) | t31;
        goto L_101beb51;
    }
L_101beb5b:;
E_101beb5b:;
    *out_ebx = l_208.f_0;
    *out_esi = l_210.f_0;
    *out_edi = l_214.f_0;
    *out_ebp = l_20c.f_0;
    return 1u;
}

#undef fn_10312031
#undef l_200
#undef l_204
#undef l_208
#undef l_20c
#undef l_210
#undef l_214
#undef l_218
#undef l_21c
#undef l_220
#undef l_224

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileImpl_init(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27) (XI_SP(a20) XiFileImpl_init(((a0) == 0x101be91au ? 1u : (a0) == 0x101be923u ? 2u : (a0) == 0x101be925u ? 3u : (a0) == 0x101be92fu ? 4u : (a0) == 0x101be942u ? 5u : (a0) == 0x101be94eu ? 6u : (a0) == 0x101be951u ? 7u : (a0) == 0x101be958u ? 8u : (a0) == 0x101be981u ? 9u : (a0) == 0x101be98bu ? 10u : (a0) == 0x101be992u ? 11u : (a0) == 0x101be99au ? 12u : (a0) == 0x101be9aau ? 13u : (a0) == 0x101be9d3u ? 14u : (a0) == 0x101be9ddu ? 15u : (a0) == 0x101be9e6u ? 16u : (a0) == 0x101be9f3u ? 17u : (a0) == 0x101be9fdu ? 18u : (a0) == 0x101bea0au ? 19u : (a0) == 0x101bea14u ? 20u : (a0) == 0x101bea48u ? 21u : (a0) == 0x101bea5cu ? 22u : (a0) == 0x101bea64u ? 23u : (a0) == 0x101bea78u ? 24u : (a0) == 0x101beab0u ? 25u : (a0) == 0x101beab8u ? 26u : (a0) == 0x101beabfu ? 27u : (a0) == 0x101beaccu ? 28u : (a0) == 0x101bead6u ? 29u : (a0) == 0x101beae3u ? 30u : (a0) == 0x101beaedu ? 31u : (a0) == 0x101beb04u ? 32u : (a0) == 0x101beb16u ? 33u : (a0) == 0x101beb23u ? 34u : (a0) == 0x101beb2du ? 35u : (a0) == 0x101beb3au ? 36u : (a0) == 0x101beb44u ? 37u : (a0) == 0x101beb5bu ? 38u : 0u), (uintptr_t)(uintptr_t)(a1), (struct o_10015cb0_v768 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (a12), (a13), (a14), (a15), (uintptr_t)(uintptr_t)(a16), (uintptr_t)(uintptr_t)(a17), (uintptr_t)(uintptr_t)(a18), (uintptr_t)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26), (uintptr_t *)(uintptr_t)(a27)))
