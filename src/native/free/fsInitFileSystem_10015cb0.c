/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10015cb0 */
#define XI_TYPED
#include "fsInitFileSystem_10015cb0.h"
#include "Allocator_Generic_10311bfb.h"
#include "XiFileManager_ctor_101c4530.h"
#include "XiFileManager_fn_101c4c50_101c4c50.h"
#include "operator_delete_10311bf0.h"

/* not converted yet: XiFileManager_fileSystemInit */
#ifdef XI_JUDGE32
#include "XiFileManager_fileSystemInit_101c4590.h"
#ifdef XI_STACK
#define XiFileManager_fileSystemInit(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a21, a22, a23, a24, a25, a26, a27, ...) ((uintptr_t)(uint32_t)(XiFileManager_fileSystemInit)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(a19), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27)))
#else
#define XiFileManager_fileSystemInit(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a21, a22, a23, a24, a25, a26, a27, ...) ((uintptr_t)(uint32_t)(XiFileManager_fileSystemInit)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(a19), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27)))
#endif
#else
extern uintptr_t XiFileManager_fileSystemInit(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define XiFileManager_fileSystemInit(sp, ...) (XiFileManager_fileSystemInit)(__VA_ARGS__)
#endif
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
uintptr_t fsInitFileSystem(uint32_t pnx_entry, void *self, uint32_t in_af, uint32_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1230 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4656)))
#define l_122c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4652)))
#define l_1228 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4648)))
#define l_1224 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4644)))
#define l_1220 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4640)))
#define l_121c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4636)))
#define l_1218 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4632)))
#define l_1214 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4628)))
#define l_1210 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-4624)))
#define l_1108 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-4360)))
#define l_10ee (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-4334)))
#define l_1000 (*(struct o_101be900_v653 *)(uintptr_t)(xi_my + (-4096)))
#else
    struct o_10005a40_v6732 l_1230;
    struct o_10005a40_v6732 l_122c;
    struct o_10005a40_v6732 l_1228;
    struct o_10005a40_v6732 l_1224;
    struct o_10005a40_v6732 l_1220;
    struct o_10005a40_v6146 l_121c;
    struct o_10005a40_v6732 l_1218;
    struct o_100013c0_t3 l_1214;
    struct x_YmMcb l_1210;
    struct x_YmMcb l_1108;
    struct x_YmMcb l_10ee;
    struct o_101be900_v653 l_1000;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t af;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_1220;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t18;
    uintptr_t t19;
    uint32_t t2;
    uint32_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uint32_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uint32_t t37;
    uintptr_t t38;
    uint32_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uint32_t t47;
    uintptr_t t48;
    uint32_t t49;
    uintptr_t t5;
    uint32_t t50;
    uint32_t t51;
    uint32_t t52;
    uint32_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uint32_t t56;
    uint32_t t57;
    uint32_t t58;
    uintptr_t t59;
    uintptr_t t6;
    uintptr_t t60;
    uintptr_t t61;
    uintptr_t t62;
    uintptr_t t63;
    uintptr_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10015cba;
        case 2:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_121c.f_0;
            in_esi = l_1218.f_0;
            in_ebx = l_1214.f_0;
            *out_ebx = l_1214.f_0;
            *out_edi = l_121c.f_0;
            *out_esi = l_1218.f_0;
            goto E_10015ccf;
        case 3:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_121c.f_0;
            in_esi = l_1218.f_0;
            in_ebx = l_1214.f_0;
            *out_ebx = l_1214.f_0;
            *out_edi = l_121c.f_0;
            *out_esi = l_1218.f_0;
            goto E_10015cd6;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1220 = l_1220.f_0;
            goto E_10015ce0;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1220 = l_1220.f_0;
            goto E_10015ce7;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1220 = l_1220.f_0;
            goto E_10015cf2;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1220 = l_1220.f_0;
            goto E_10015cf9;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1220 = l_1220.f_0;
            goto E_10015d03;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1220 = l_1220.f_0;
            goto E_10015d0f;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10015d17;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10015d20;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1220 = l_1220.f_0;
            goto E_10015d31;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1220 = l_1220.f_0;
            goto E_10015d35;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1220 = l_1220.f_0;
            goto E_10015d3d;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10015d43;
        case 16:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_121c.f_0;
            in_esi = l_1218.f_0;
            in_ebx = l_1214.f_0;
            *out_ebx = l_1214.f_0;
            *out_edi = l_121c.f_0;
            *out_esi = l_1218.f_0;
            goto E_10015d52;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1220 = l_1220.f_0;
            goto E_10015d5c;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1220 = l_1220.f_0;
            goto E_10015d63;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1220 = l_1220.f_0;
            goto E_10015d6e;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1220 = l_1220.f_0;
            goto E_10015d75;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1220 = l_1220.f_0;
            goto E_10015d7f;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1220 = l_1220.f_0;
            goto E_10015d8b;
        case 23:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10015d93;
        case 24:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10015d9c;
        case 25:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1220 = l_1220.f_0;
            goto E_10015dad;
        case 26:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1220 = l_1220.f_0;
            goto E_10015db1;
        case 27:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1220 = l_1220.f_0;
            goto E_10015db5;
        case 28:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10015dbb;
        case 29:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1220 = l_1220.f_0;
            goto E_10015dbe;
        case 30:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1220 = l_1220.f_0;
            goto E_10015dce;
        case 31:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_121c.f_0;
            in_esi = l_1218.f_0;
            in_ebx = l_1214.f_0;
            *out_ebx = l_1214.f_0;
            *out_edi = l_121c.f_0;
            *out_esi = l_1218.f_0;
            goto E_10015dda;
        case 32:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1220 = l_1220.f_0;
            goto E_10015de4;
        case 33:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1220 = l_1220.f_0;
            goto E_10015deb;
        case 34:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1220 = l_1220.f_0;
            goto E_10015df6;
        case 35:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1220 = l_1220.f_0;
            goto E_10015df8;
        case 36:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1220 = l_1220.f_0;
            goto E_10015dfa;
        case 37:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1220 = l_1220.f_0;
            goto E_10015e10;
        case 38:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1220 = l_1220.f_0;
            goto E_10015e18;
        case 39:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_121c.f_0;
            in_esi = l_1218.f_0;
            in_ebx = l_1214.f_0;
            *out_ebx = l_1214.f_0;
            *out_edi = l_121c.f_0;
            *out_esi = l_1218.f_0;
            goto E_10015e1a;
        case 40:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1220 = l_1220.f_0;
            goto E_10015e50;
        case 41:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1220 = l_1220.f_0;
            goto E_10015e57;
        case 42:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10015e66;
        case 43:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1220 = l_1220.f_0;
            goto E_10015e6b;
        case 44:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10015e83;
        case 45:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10015e86;
        case 46:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10015ebe;
        case 47:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10015ed4;
        case 48:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10015ee3;
        case 49:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10015eed;
        case 50:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10015ef5;
        case 51:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1220 = l_1220.f_0;
            goto E_10015f00;
        case 52:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10015f02;
        case 53:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1220 = l_1220.f_0;
            goto E_10015f04;
        case 54:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1220 = l_1220.f_0;
            goto E_10015f1d;
        case 55:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1220 = l_1220.f_0;
            goto E_10015f25;
        default:
            break;
    }
E_10015cba:;
    l_1214.f_0 = in_ebx;
    l_1218.f_0 = in_esi;
    l_121c.f_0 = in_edi;
    if (((uint32_t)((struct o_10002bc0_v2 *)g_103d3cb8)->f_20 - 1u) > 3u)
    {
        goto L_10015e1a;
    }
    eax = (uint32_t)((struct o_10002bc0_v2 *)g_103d3cb8)->f_20 - 1u;
E_10015ccf:;
    switch ((uint32_t)eax)
    {
        case 0:
            ;
        case 1:
            goto L_10015cd6;
        case 2:
            goto L_10015d52;
        case 3:
            goto L_10015dda;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_10015cd6:;
E_10015cd6:;
    l_1220.f_0 = 0x90u;
    *out_eax = eax;
    {
        l_121c.f_0 = in_edi;
        l_1218.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        *out_edx = in_edx;
        t27 = (uint32_t)(XI_AT(-4644) Allocator_Generic(XI_ROOM(0x90u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t28 = (uint32_t)(*out_ecx);
    t29 = (uint32_t)(*out_edx);
    eax = t27;
    ecx = t28;
    edx = t29;
E_10015ce0:;
    if (eax == 0)
    {
    E_10015cf9:;
        g_10662dcc = 0u;
    }
    else
    {
    E_10015ce7:;
        l_1220.f_0 = 0u;
        l_1224.f_0 = 1u;
        *out_eax = (uintptr_t)((struct o_10015cb0_v727 *)eax);
        *out_edx = edx;
        t30 = XiFileManager_ctor((struct o_101c4530_0 *)((struct o_10015cb0_v727 *)eax), 1u, 0u);
        t31 = (*out_ecx);
        t32 = (*out_edx);
        eax = t30;
        ecx = t31;
        edx = t32;
    E_10015cf2:;
        g_10662dcc = eax;
    }
E_10015d03:;
    l_1220.f_0 = 0u;
    l_1224.f_0 = 0u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t33 = g_10329118;
    t34 = XI_CALL_AT(-4636, (uintptr_t)t33, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)0u, (uintptr_t)0u);
    t35 = (*out_ecx);
    t36 = (*out_edx);
    eax = t34;
    ecx = t35;
    edx = t36;
    ebx = t33;
E_10015d0f:;
    l_1220.f_0 = eax;
    *out_eax = eax;
    {
        l_121c.f_0 = l_121c.f_0;
        l_1218.f_0 = l_1218.f_0;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t37 = (uint32_t)(XI_AT(-4644) Allocator_Generic(XI_ROOM(eax), &pnx_callee_eax, out_ecx, out_edx));
    }
    t38 = (*out_ecx);
    t39 = (uint32_t)(*out_edx);
    ecx = t38;
    edx = t39;
    edi = eax;
    eax = t37;
E_10015d17:;
    l_1220.f_0 = eax;
    l_1224.f_0 = edi;
    *out_eax = eax;
    *out_edx = edx;
    t40 = XI_CALL_AT(-4636, (uintptr_t)((uint32_t)ebx), 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 2u, (uintptr_t)edi, (uintptr_t)eax);
    t41 = (*out_edx);
    edx = t41;
    esi = eax;
    eax = t40;
E_10015d20:;
    l_1220.f_0 = 0x100u;
    l_1224.f_0 = (uintptr_t)((struct o_10015cb0_v768 *)esi);
    *out_eax = eax;
    *out_edx = edx;
    t42 = g_10662dcc;
    {
        pnx_callee_eax = (*out_eax);
        t43 = XiFileManager_fileSystemInit(-4648, 0x0u, t42, (uintptr_t)((struct o_10015cb0_v768 *)esi), 0x100u, in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, (uintptr_t)((struct o_10015cb0_v768 *)esi), 0x100u);
    }
    t44 = (*out_ecx);
    t45 = (*out_edx);
    eax = t43;
    ecx = t44;
    edx = t45;
E_10015d31:;
    if (((int32_t)eax) >= 0)
    {
        goto L_10015db1;
    }
L_10015d35:;
E_10015d35:;
    if (esi == 0)
    {
        ebp = (uint32_t)in_ebp;
        goto L_10015f25;
    }
E_10015d3d:;
    l_1220.f_0 = esi;
    *out_eax = eax;
    t46 = (XI_AT(-4644) operator_delete(esi, &pnx_callee_eax, out_ecx));
    eax = t46;
E_10015d43:;
    *out_ebx = l_1214.f_0;
    *out_esi = l_1218.f_0;
    *out_edi = l_121c.f_0;
    *out_ebp = (uint32_t)in_ebp;
    return (uint32_t)eax & 0xffffff00u;
L_10015d52:;
E_10015d52:;
    l_1220.f_0 = 0x90u;
    *out_eax = eax;
    {
        l_121c.f_0 = in_edi;
        l_1218.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        *out_edx = in_edx;
        t8 = (uint32_t)(XI_AT(-4644) Allocator_Generic(XI_ROOM(0x90u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t9 = (uint32_t)(*out_ecx);
    t10 = (uint32_t)(*out_edx);
    eax = t8;
    ecx = t9;
    edx = t10;
E_10015d5c:;
    if (eax == 0)
    {
    E_10015d75:;
        g_10662dcc = 0u;
    }
    else
    {
    E_10015d63:;
        l_1220.f_0 = 4u;
        l_1224.f_0 = 1u;
        *out_eax = (uintptr_t)((struct o_10015cb0_v727 *)eax);
        *out_edx = edx;
        t11 = XiFileManager_ctor((struct o_101c4530_0 *)((struct o_10015cb0_v727 *)eax), 1u, 4u);
        t12 = (*out_ecx);
        t13 = (*out_edx);
        eax = t11;
        ecx = t12;
        edx = t13;
    E_10015d6e:;
        g_10662dcc = eax;
    }
E_10015d7f:;
    l_1220.f_0 = 0u;
    l_1224.f_0 = 0u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t14 = g_10329118;
    t15 = XI_CALL_AT(-4636, (uintptr_t)t14, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)0u, (uintptr_t)0u);
    t16 = (*out_ecx);
    t17 = (*out_edx);
    eax = t15;
    ecx = t16;
    edx = t17;
    ebx = t14;
E_10015d8b:;
    l_1220.f_0 = eax;
    *out_eax = eax;
    {
        l_121c.f_0 = l_121c.f_0;
        l_1218.f_0 = l_1218.f_0;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t18 = (uint32_t)(XI_AT(-4644) Allocator_Generic(XI_ROOM(eax), &pnx_callee_eax, out_ecx, out_edx));
    }
    t19 = (*out_ecx);
    t20 = (uint32_t)(*out_edx);
    ecx = t19;
    edx = t20;
    edi = eax;
    eax = t18;
E_10015d93:;
    l_1220.f_0 = eax;
    l_1224.f_0 = edi;
    *out_eax = eax;
    *out_edx = edx;
    t21 = XI_CALL_AT(-4636, (uintptr_t)((uint32_t)ebx), 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 2u, (uintptr_t)edi, (uintptr_t)eax);
    t22 = (*out_edx);
    edx = t22;
    esi = eax;
    eax = t21;
E_10015d9c:;
    l_1220.f_0 = 0x100u;
    l_1224.f_0 = (uintptr_t)((struct o_10015cb0_v768 *)esi);
    *out_eax = eax;
    *out_edx = edx;
    t23 = g_10662dcc;
    {
        pnx_callee_eax = (*out_eax);
        t24 = XiFileManager_fileSystemInit(-4648, 0x0u, t23, (uintptr_t)((struct o_10015cb0_v768 *)esi), 0x100u, in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, (uintptr_t)((struct o_10015cb0_v768 *)esi), 0x100u);
    }
    t25 = (*out_ecx);
    t26 = (*out_edx);
    eax = t24;
    ecx = t25;
    edx = t26;
E_10015dad:;
    if (((int32_t)eax) < 0)
    {
        goto L_10015d35;
    }
L_10015db1:;
E_10015db1:;
    if (esi == 0)
    {
        ebp = (uint32_t)in_ebp;
    }
    else
    {
    E_10015db5:;
        l_1220.f_0 = esi;
        *out_eax = eax;
        t47 = (uint32_t)(XI_AT(-4644) operator_delete(esi, &pnx_callee_eax, out_ecx));
        t48 = (*out_edx);
        eax = t47;
        edx = t48;
    E_10015dbb:;
        ebp = (uint32_t)in_ebp;
    }
L_10015dbe:;
E_10015dbe:;
    l_1220.f_0 = (uintptr_t)(&g_10456ae0);
    *out_eax = eax;
    {
        *out_ecx = g_10662dcc;
        t63 = XiFileManager_fn_101c4c50((*out_eax), out_ecx, out_edx, (struct o_10001520_v178 *)(&g_10456ae0));
    }
    eax = t63;
E_10015dce:;
    *out_ebx = l_1214.f_0;
    *out_esi = l_1218.f_0;
    *out_edi = l_121c.f_0;
    *out_ebp = ebp;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_10015dda:;
E_10015dda:;
    l_1220.f_0 = 0x90u;
    *out_eax = eax;
    {
        l_121c.f_0 = in_edi;
        l_1218.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        *out_edx = in_edx;
        t2 = (uint32_t)(XI_AT(-4644) Allocator_Generic(XI_ROOM(0x90u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t3 = (uint32_t)(*out_edx);
    eax = t2;
    edx = t3;
E_10015de4:;
    if (eax == 0)
    {
    E_10015df8:;
        eax = 0u;
    }
    else
    {
    E_10015deb:;
        l_1220.f_0 = 2u;
        l_1224.f_0 = 2u;
        *out_eax = (uintptr_t)((struct o_10015cb0_v727 *)eax);
        *out_edx = edx;
        t4 = XiFileManager_ctor((struct o_101c4530_0 *)((struct o_10015cb0_v727 *)eax), 2u, 2u);
        t5 = (*out_edx);
        eax = t4;
        edx = t5;
    E_10015df6:;
    }
E_10015dfa:;
    l_1220.f_0 = 0x100u;
    l_1224.f_0 = (uintptr_t)(&g_103d3c84);
    g_10662dcc = eax;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t6 = XiFileManager_fileSystemInit(-4648, 0x0u, eax, (uintptr_t)(&g_103d3c84), 0x100u, in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, (uintptr_t)(&g_103d3c84), 0x100u);
    }
    t7 = (*out_edx);
    eax = t6;
    edx = t7;
E_10015e10:;
    if (((int32_t)eax) < 0)
    {
        ebp = (uint32_t)in_ebp;
        goto L_10015f25;
    }
E_10015e18:;
    ebp = (uint32_t)in_ebp;
    goto L_10015dbe;
L_10015e1a:;
E_10015e1a:;
    esi = (uintptr_t)(&g_10350680);
    edi = (uintptr_t)(&l_1108);
    ecx = 6u;
    while ((uint32_t)ecx)
    {
        ((struct o_10008020_v122 *)edi)->f_0_4 = ((struct o_10008020_v122 *)esi)->f_0_4;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ((struct o_10008020_v122 *)edi)->f_0_2 = (uint16_t)((struct o_10008020_v122 *)esi)->f_0_2;
    edi = (uintptr_t)(&l_10ee);
    eax = 0u;
    ecx = 0x3au;
    while (ecx)
    {
        ((struct o_10008020_v206 *)edi)->f_0_4 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ((struct o_10008020_v206 *)edi)->f_0_2 = (uint16_t)((uint16_t)((uint16_t)((uint32_t)eax)));
    ((struct o_10008020_v206 *)edi)->f_0_1 = (uint8_t)((uint8_t)((uint8_t)((uint32_t)eax)));
    l_1000.f_0_1 = (uint8_t)0u;
    l_1220.f_0 = in_ebp;
    edx = in_edx;
    ebx = (uintptr_t)(&g_10350560);
    loc_1220 = in_ebp;
L_10015e50:;
E_10015e50:;
    t49 = *(*((uint8_t **)ebx));
    if (((uint8_t)t49) != 0u)
    {
        eax = (uintptr_t)(*((uint8_t **)ebx));
    E_10015e6b:;
        l_1224.f_0 = eax;
        l_1228.f_0 = (uintptr_t)(&l_1108);
        l_122c.f_0 = (uintptr_t)(&g_10350670);
        l_1230.f_0 = (uintptr_t)(&l_1210);
        *out_ebx = ebx;
        *out_ecx = ecx;
        {
            l_1228.f_0 = (uintptr_t)(&l_1108);
            l_1224.f_0 = eax;
            l_1220.f_0 = loc_1220;
            pnx_callee_eax = (*out_eax);
            ((uint32_t)fn_10312031(-4660, 0x0u, (*out_ecx), (uintptr_t)(&l_1210), (uintptr_t)(&g_10350670), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_1210), (uintptr_t)(&g_10350670)));
        }
        t51 = (uint32_t)(*out_ecx);
        ecx = t51;
    E_10015e83:;
    }
    else
    {
        eax = (uintptr_t)(*((uint8_t **)ebx));
    E_10015e57:;
        l_1224.f_0 = (uintptr_t)(&g_10350678);
        l_1228.f_0 = (uintptr_t)(&l_1210);
        *out_ebx = ebx;
        *out_ecx = (uintptr_t)(&l_1210);
        {
            l_1220.f_0 = loc_1220;
            l_121c.f_0 = l_121c.f_0;
            l_1218.f_0 = l_1218.f_0;
            pnx_callee_eax = (*out_eax);
            ((uint32_t)fn_10312031(-4652, 0x0u, (*out_ecx), (uintptr_t)(&l_1210), (uintptr_t)(&g_10350678), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_1210), (uintptr_t)(&g_10350678)));
        }
        t50 = (uint32_t)(*out_ecx);
        ecx = t50;
    E_10015e66:;
    }
E_10015e86:;
    edi = (uintptr_t)(&l_1210);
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
            uint8_t a = (uint8_t)eax;
            uint8_t b = *((uint8_t *)edi);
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
    t52 = (uint32_t)edi - (~((uint32_t)ecx));
    t53 = (uint32_t)ecx;
    edi = (uintptr_t)(&l_1000);
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0xffu);
    af = 0u;
    zf = 0u;
    sf = 1u;
    of = 0u;
    while ((uint32_t)ecx)
    {
        {
            uint8_t a = (uint8_t)eax;
            uint8_t b = *((uint8_t *)edi);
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
    t54 = edi;
    esi = t52;
    edi = (uint32_t)t54 - 1u;
    ecx = (~t53) >> 2u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ecx = (~t53) & 3u;
    while (ecx)
    {
        *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
    }
    if (ebx != (uintptr_t)(&g_10350594))
    {
    E_10015ebe:;
        t55 = ecx;
        edi = (uintptr_t)(&l_1000);
        ecx = 0xffffffffu;
        cf = 0u;
        pf = PARITY(0xffu);
        af = 0u;
        zf = 0u;
        sf = 1u;
        of = 0u;
        while (ecx)
        {
            {
                uint8_t a = (uint8_t)eax;
                uint8_t b = *((uint8_t *)edi);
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
        t56 = g_1034f2b8.f_0_2;
        *((uint16_t *)((unsigned char *)((uint8_t *)edi) - 1)) = (uint16_t)((uint16_t)t56);
        eax = ((uint32_t)eax & 0xffff0000u) | t56;
    }
E_10015ed4:;
    if (((int32_t)((uint32_t)ebx + 4u)) < (uintptr_t)(g_10350598))
    {
        edx = (uintptr_t)(&l_1000);
        ebx = (uint32_t)ebx + 4u;
        loc_1220 = l_1220.f_0;
        goto L_10015e50;
    }
E_10015ee3:;
    l_1224.f_0 = 0x90u;
    *out_eax = eax;
    {
        l_1220.f_0 = l_1220.f_0;
        l_121c.f_0 = l_121c.f_0;
        pnx_callee_eax = (*out_eax);
        *out_edx = (uintptr_t)(&l_1000);
        t57 = (uint32_t)(XI_AT(-4648) Allocator_Generic(XI_ROOM(0x90u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t58 = (uint32_t)(*out_edx);
    eax = t57;
    edx = t58;
E_10015eed:;
    if (eax == 0)
    {
        ebp = l_1220.f_0;
    E_10015f02:;
        eax = 0u;
    }
    else
    {
        ebp = l_1220.f_0;
    E_10015ef5:;
        l_1220.f_0 = 0u;
        l_1224.f_0 = 0u;
        *out_eax = (uintptr_t)((struct o_10015cb0_v727 *)eax);
        *out_edx = edx;
        t59 = XiFileManager_ctor((struct o_101c4530_0 *)((struct o_10015cb0_v727 *)eax), 0u, 0u);
        t60 = (*out_edx);
        eax = t59;
        edx = t60;
    E_10015f00:;
    }
E_10015f04:;
    l_1220.f_0 = 0x100u;
    l_1224.f_0 = (uintptr_t)(&l_1000);
    g_10662dcc = eax;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t61 = XiFileManager_fileSystemInit(-4648, 0x0u, eax, (uintptr_t)(&l_1000), 0x100u, in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, (uintptr_t)(&l_1000), 0x100u);
    }
    t62 = (*out_edx);
    eax = t61;
    edx = t62;
E_10015f1d:;
    if (((int32_t)eax) >= 0)
    {
        goto L_10015dbe;
    }
L_10015f25:;
E_10015f25:;
    *out_ebx = l_1214.f_0;
    *out_esi = l_1218.f_0;
    *out_edi = l_121c.f_0;
    *out_ebp = ebp;
    return (uint32_t)eax & 0xffffff00u;
}

#undef XiFileManager_fileSystemInit
#undef fn_10312031
#undef l_1000
#undef l_10ee
#undef l_1108
#undef l_1210
#undef l_1214
#undef l_1218
#undef l_121c
#undef l_1220
#undef l_1224
#undef l_1228
#undef l_122c
#undef l_1230

/* the judge's shim includes this file and calls it with 32-bit words */
#define fsInitFileSystem(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25) ((uint32_t)(uintptr_t)(XI_SP(a18) fsInitFileSystem(((a0) == 0x10015cbau ? 1u : (a0) == 0x10015ccfu ? 2u : (a0) == 0x10015cd6u ? 3u : (a0) == 0x10015ce0u ? 4u : (a0) == 0x10015ce7u ? 5u : (a0) == 0x10015cf2u ? 6u : (a0) == 0x10015cf9u ? 7u : (a0) == 0x10015d03u ? 8u : (a0) == 0x10015d0fu ? 9u : (a0) == 0x10015d17u ? 10u : (a0) == 0x10015d20u ? 11u : (a0) == 0x10015d31u ? 12u : (a0) == 0x10015d35u ? 13u : (a0) == 0x10015d3du ? 14u : (a0) == 0x10015d43u ? 15u : (a0) == 0x10015d52u ? 16u : (a0) == 0x10015d5cu ? 17u : (a0) == 0x10015d63u ? 18u : (a0) == 0x10015d6eu ? 19u : (a0) == 0x10015d75u ? 20u : (a0) == 0x10015d7fu ? 21u : (a0) == 0x10015d8bu ? 22u : (a0) == 0x10015d93u ? 23u : (a0) == 0x10015d9cu ? 24u : (a0) == 0x10015dadu ? 25u : (a0) == 0x10015db1u ? 26u : (a0) == 0x10015db5u ? 27u : (a0) == 0x10015dbbu ? 28u : (a0) == 0x10015dbeu ? 29u : (a0) == 0x10015dceu ? 30u : (a0) == 0x10015ddau ? 31u : (a0) == 0x10015de4u ? 32u : (a0) == 0x10015debu ? 33u : (a0) == 0x10015df6u ? 34u : (a0) == 0x10015df8u ? 35u : (a0) == 0x10015dfau ? 36u : (a0) == 0x10015e10u ? 37u : (a0) == 0x10015e18u ? 38u : (a0) == 0x10015e1au ? 39u : (a0) == 0x10015e50u ? 40u : (a0) == 0x10015e57u ? 41u : (a0) == 0x10015e66u ? 42u : (a0) == 0x10015e6bu ? 43u : (a0) == 0x10015e83u ? 44u : (a0) == 0x10015e86u ? 45u : (a0) == 0x10015ebeu ? 46u : (a0) == 0x10015ed4u ? 47u : (a0) == 0x10015ee3u ? 48u : (a0) == 0x10015eedu ? 49u : (a0) == 0x10015ef5u ? 50u : (a0) == 0x10015f00u ? 51u : (a0) == 0x10015f02u ? 52u : (a0) == 0x10015f04u ? 53u : (a0) == 0x10015f1du ? 54u : (a0) == 0x10015f25u ? 55u : 0u), (void *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (a12), (a13), (a14), (a15), (uintptr_t)(uintptr_t)(a16), (uintptr_t)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25))))
