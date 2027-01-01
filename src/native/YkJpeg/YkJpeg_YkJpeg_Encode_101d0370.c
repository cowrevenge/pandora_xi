/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d0370 */
#define XI_TYPED
#include "YkJpeg_YkJpeg_Encode_101d0370.h"
#include "Allocator_Generic_10311bfb.h"
#include "JpegScreenshot_PutFFThenByte_101d0a40.h"
#include "JpegScreenshot_PutWordBE_101d0a20.h"
#include "Mem_AllocDefault_1002c890.h"
#include "YkChangeDebug_101d0a60.h"
#include "YkJpeg_Init_101d0860.h"
#include "YkJpeg_MakeHuff_101cf870.h"
#include "YkJpeg_YkJpeg_Dispose_101d0880.h"
#include "YkJpeg_fn_101d05e0_101d05e0.h"
#include "YkJpgBit_ctor_101d08e0.h"

/* not converted yet: YkJpeg_MakeQt */
#ifdef XI_JUDGE32
#include "YkJpeg_MakeQt_101cf660.h"
#ifdef XI_STACK
#define YkJpeg_MakeQt(sp, a0, a1, a3, a4, a5, a6) (YkJpeg_MakeQt)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#else
#define YkJpeg_MakeQt(sp, a0, a1, a3, a4, a5, a6) (YkJpeg_MakeQt)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#endif
#else
extern void YkJpeg_MakeQt(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define YkJpeg_MakeQt(sp, ...) (YkJpeg_MakeQt)(__VA_ARGS__)
#endif
/* not converted yet: YkJpeg_CutColor */
#ifdef XI_JUDGE32
#include "YkJpeg_CutColor_101cfa00.h"
#ifdef XI_STACK
#define YkJpeg_CutColor(sp, a0, a2, a3, a4, a5, a6, a7) (YkJpeg_CutColor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a2), (a3), (a4), (a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7))
#else
#define YkJpeg_CutColor(sp, a0, a2, a3, a4, a5, a6, a7) (YkJpeg_CutColor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a2), (a3), (a4), (a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7))
#endif
#else
extern void YkJpeg_CutColor(uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *);
#define YkJpeg_CutColor(sp, ...) (YkJpeg_CutColor)(__VA_ARGS__)
#endif
/* not converted yet: YkJpeg_YkJpeg_CopyBlock */
#ifdef XI_JUDGE32
#include "YkJpeg_YkJpeg_CopyBlock_101cfdb0.h"
#define YkJpeg_YkJpeg_CopyBlock(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (YkJpeg_YkJpeg_CopyBlock)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10))
#else
extern void YkJpeg_YkJpeg_CopyBlock(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: YkJpeg_YkJpeg_write_scanlines */
#ifdef XI_JUDGE32
#include "YkJpeg_YkJpeg_write_scanlines_101cfeb0.h"
#ifdef XI_STACK
#define YkJpeg_YkJpeg_write_scanlines(sp, a0, a1, a2, a3, a4, a6) ((uintptr_t)(uint32_t)(YkJpeg_YkJpeg_write_scanlines)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a6)))
#else
#define YkJpeg_YkJpeg_write_scanlines(sp, a0, a1, a2, a3, a4, a6) ((uintptr_t)(uint32_t)(YkJpeg_YkJpeg_write_scanlines)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a6)))
#endif
#else
extern uintptr_t YkJpeg_YkJpeg_write_scanlines(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t);
#define YkJpeg_YkJpeg_write_scanlines(sp, ...) (YkJpeg_YkJpeg_write_scanlines)(__VA_ARGS__)
#endif
/* not converted yet: YkJpeg_DCTBlock */
#ifdef XI_JUDGE32
#include "YkJpeg_DCTBlock_101cff60.h"
#define YkJpeg_DCTBlock(a0) (YkJpeg_DCTBlock)((uint32_t)(uintptr_t)(a0))
#else
extern void YkJpeg_DCTBlock(uintptr_t);
#endif
/* not converted yet: YkJpeg_Encode_shared_step */
#ifdef XI_JUDGE32
#include "YkJpeg_Encode_shared_step_101d01b0.h"
#define YkJpeg_Encode_shared_step(a0, a1, a2) (YkJpeg_Encode_shared_step)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2))
#else
extern void YkJpeg_Encode_shared_step(uintptr_t, uintptr_t, uintptr_t);
#endif
/* not converted yet: YkJpeg_YkJpeg_EncodeBlock */
#ifdef XI_JUDGE32
#include "YkJpeg_YkJpeg_EncodeBlock_101d0210.h"
#ifdef XI_STACK
#define YkJpeg_YkJpeg_EncodeBlock(sp, a0, a1, a3, a4, a5) (YkJpeg_YkJpeg_EncodeBlock)((struct YkJpeg *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
#define YkJpeg_YkJpeg_EncodeBlock(sp, a0, a1, a3, a4, a5) (YkJpeg_YkJpeg_EncodeBlock)((struct YkJpeg *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#endif
#else
extern void YkJpeg_YkJpeg_EncodeBlock(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define YkJpeg_YkJpeg_EncodeBlock(sp, ...) (YkJpeg_YkJpeg_EncodeBlock)(__VA_ARGS__)
#endif
/* not converted yet: YkJpeg_YkJpeg_PutBytes */
#ifdef XI_JUDGE32
#include "YkJpeg_YkJpeg_PutBytes_101d09e0.h"
#define YkJpeg_YkJpeg_PutBytes(a0, a1, a2) ((uintptr_t)(uint32_t)(YkJpeg_YkJpeg_PutBytes)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2)))
#else
extern uintptr_t YkJpeg_YkJpeg_PutBytes(uintptr_t, uintptr_t, uintptr_t);
#endif
uint32_t YkJpeg_YkJpeg_Encode(uint32_t pnx_entry, struct o_101d0370_1 *self, uintptr_t arg4, uintptr_t arg1, uint32_t arg2, struct o_10001e70_v187 *arg3, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uintptr_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_ebp, uint32_t machine_ebx, struct o_10001e70_v187 *machine_edi, struct o_101d0370_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_430 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-1072)))
#define l_42c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1068)))
#define l_428 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-1064)))
#define l_424 (*(uintptr_t *)(uintptr_t)(xi_my + (-1060)))
#define l_420 (*(uintptr_t *)(uintptr_t)(xi_my + (-1056)))
#define l_41c (*(uintptr_t *)(uintptr_t)(xi_my + (-1052)))
#define l_418 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-1048)))
#define l_414 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1044)))
#define l_410 (*(uintptr_t *)(uintptr_t)(xi_my + (-1040)))
#define l_40c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-1036)))
#define l_405 (*(uint8_t *)(uintptr_t)(xi_my + (-1029)))
#define l_404 (*(uintptr_t *)(uintptr_t)(xi_my + (-1028)))
#define l_400 (*(struct o_n18451 *)(uintptr_t)(xi_my + (-1024)))
#else
    struct o_10010020_4 l_430;
    struct o_100013c0_t3 l_42c;
    struct o_10010020_4 l_428;
    uintptr_t l_424;
    uintptr_t l_420;
    uintptr_t l_41c;
    struct o_10010020_4 l_418;
    struct o_100013c0_t3 l_414;
    uintptr_t l_410;
    struct o_10010020_4 l_40c;
    uint8_t l_405;
    uintptr_t l_404;
    struct o_n18451 l_400;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uint32_t af;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ebp;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_404;
    uintptr_t loc_420;
    uintptr_t loc_424;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uintptr_t t10;
    struct o_101d0370_23 *t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uintptr_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uintptr_t t19;
    uint32_t t2;
    uint32_t t20;
    uintptr_t t21;
    uint32_t t22;
    struct o_101b72b0_2 *t23;
    uintptr_t t24;
    uint32_t t25;
    uint32_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uint32_t t30;
    uintptr_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uint32_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uint32_t t42;
    uintptr_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uintptr_t t5;
    uint32_t t50;
    uint32_t t51;
    uint32_t t52;
    uint32_t t53;
    uint32_t t54;
    uint32_t t55;
    uint32_t t56;
    uint32_t t57;
    uint32_t t58;
    uint32_t t59;
    uint32_t t6;
    uint32_t t60;
    uint32_t t61;
    uint32_t t62;
    uint32_t t63;
    uintptr_t t64;
    uint32_t t7;
    struct o_101d0370_23 *t8;
    uint32_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = ((struct o_101d0370_1 *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            in_edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_410;
            in_ebp = l_40c.f_0;
            *out_ebp = l_40c.f_0;
            *out_esi = l_410;
            goto E_101d0381;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101d0370_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_410;
            in_ebp = l_40c.f_0;
            *out_ebp = l_40c.f_0;
            *out_esi = l_410;
            goto E_101d0386;
        case 3:
            ecx = (uintptr_t)((struct o_101d0370_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101d0398;
        case 4:
            ecx = (uintptr_t)((struct o_101d0370_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101d039f;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101d0370_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101d03a6;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101d0370_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            in_edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101d03bc;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101d0370_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101d03cc;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101d0370_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101d03da;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101d0370_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101d03ec;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101d0370_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101d03ee;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101d0370_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            in_edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101d03f5;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101d0370_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101d0405;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101d0370_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_420 = l_420;
            loc_404 = l_404;
            goto E_101d04b9;
        case 14:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_420 = l_420;
            loc_404 = l_404;
            goto E_101d04ca;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101d0370_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101d04cc;
        case 16:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_420 = l_420;
            loc_404 = l_404;
            goto E_101d04d3;
        case 17:
            self = ((struct o_101d0370_1 *)(*out_ecx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_424 = l_424;
            loc_420 = l_420;
            loc_404 = l_404;
            goto E_101d04ee;
        case 18:
            self = ((struct o_101d0370_1 *)(*out_ecx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_424 = l_424;
            loc_420 = l_420;
            loc_404 = l_404;
            goto E_101d04f5;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101d0370_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101d04fa;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101d0370_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101d050e;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101d0370_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101d0533;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101d0370_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_420 = l_420;
            loc_404 = l_404;
            goto E_101d0594;
        case 23:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101d0370_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_420 = l_420;
            loc_404 = l_404;
            goto E_101d05a3;
        default:
            break;
    }
    l_40c.f_0 = in_ebp;
    l_410 = in_esi;
    if (self->f_4 == 0)
    {
        eax = self->f_4;
        edx = in_edx;
    }
    else
    {
        eax = self->f_4;
    E_101d0381:;
        *out_eax = eax;
        {
            pnx_callee_eax = (*out_eax);
            *out_edx = in_edx;
            pnx_callee_esi = (*out_esi);
            t1 = ((XI_AT(-1044) YkJpeg_YkJpeg_Dispose((struct o_10111a60_v162 *)self, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t2 = (uint32_t)(*out_edx);
        eax = t1;
        edx = t2;
    }
E_101d0386:;
    *out_edx = (uint32_t)edx;
    YkJpeg_Init((struct o_101d0860_0 *)self);
    t3 = (*out_ecx);
    t4 = (uint32_t)(*out_edx);
    if (((int32_t)arg4) < 0)
    {
        ecx = t3;
        edx = t4;
    E_101d039f:;
        l_405 = (uint8_t)1u;
        eax = -(uint32_t)arg4;
    }
    else
    {
        ecx = t3;
        edx = t4;
    E_101d0398:;
        l_405 = (uint8_t)0u;
        eax = arg4;
    }
E_101d03a6:;
    l_414.f_0 = 0xa00000u;
    *out_eax = eax;
    {
        l_410 = l_410;
        l_40c.f_0 = l_40c.f_0;
        pnx_callee_eax = (*out_eax);
        *out_edx = (uint32_t)edx;
        t5 = (XI_AT(-1048) Allocator_Generic(XI_ROOM(0xa00000u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t6 = (uint32_t)(*out_ecx);
    t7 = (uint32_t)(*out_edx);
    self->f_4 = t5;
    if (t5 != 0)
    {
        ecx = t6;
        edx = t7;
        ebp = eax;
        eax = t5;
        goto L_101d03cc;
    }
E_101d03bc:;
    *out_ebx = in_ebx;
    *out_esi = l_410;
    *out_edi = in_edi;
    *out_ebp = l_40c.f_0;
    return 1u;
L_101d03cc:;
E_101d03cc:;
    l_414.f_0 = 0x14u;
    *out_eax = eax;
    *out_edx = (uint32_t)edx;
    t8 = ((struct o_101d0370_23 *)(XI_AT(-1048) Mem_AllocDefault(0x14u, (*out_edx), out_ecx, out_edx)));
    t9 = (uint32_t)(*out_edx);
    if (t8 == 0)
    {
        edx = t9;
    E_101d03ec:;
        eax = 0u;
    }
    else
    {
        eax = (uintptr_t)t8;
        edx = t9;
    E_101d03da:;
        l_414.f_0 = 0xa00000u;
        t10 = self->f_4;
        l_418.f_0 = t10;
        *out_eax = (uintptr_t)((struct o_101d0370_23 *)eax);
        *out_edx = (uint32_t)edx;
        t11 = ((struct o_101d0370_23 *)YkJpgBit_ctor((struct o_101d08e0_0 *)((struct o_101d0370_23 *)eax), t10, 0xa00000u));
        t12 = (uint32_t)(*out_edx);
        eax = (uintptr_t)t11;
        edx = t12;
    }
E_101d03ee:;
    self->f_8 = (struct o_n18450 *)((struct o_101d0370_23 *)eax);
    if (((struct o_101d0370_23 *)eax) != 0)
    {
        goto L_101d0405;
    }
E_101d03f5:;
    *out_ebx = in_ebx;
    *out_esi = l_410;
    *out_edi = in_edi;
    *out_ebp = l_40c.f_0;
    return 1u;
L_101d0405:;
E_101d0405:;
    l_414.f_0 = in_ebx;
    l_418.f_0 = in_edi;
    l_41c = 0x19u;
    l_420 = (uintptr_t)(&g_1037e2f4);
    *out_eax = (uintptr_t)((struct o_101d0370_v337 *)eax);
    t13 = ((uint32_t)YkJpeg_YkJpeg_PutBytes((uintptr_t)((struct o_101d0370_v337 *)eax), (uintptr_t)(&g_1037e2f4), 0x19u));
    l_41c = (uint32_t)((uint16_t)arg2);
    *out_ebx = arg2;
    *out_edx = (uint16_t)arg2;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self->f_8;
        (JpegScreenshot_PutWordBE((uint16_t)arg2, (*out_esi), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t14 = (uint32_t)(*out_edx);
    l_41c = (uint32_t)((uint16_t)arg1);
    *out_ebx = arg2;
    *out_eax = (uint16_t)arg1;
    *out_edx = t14;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self->f_8;
        t15 = (JpegScreenshot_PutWordBE((uint16_t)arg1, (*out_esi), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t16 = (uint32_t)(*out_edx);
    l_41c = 0xau;
    l_420 = (uintptr_t)(&g_1037e310);
    *out_ebx = arg2;
    *out_edx = t16;
    t17 = ((uint32_t)YkJpeg_YkJpeg_PutBytes((uintptr_t)self->f_8, (uintptr_t)(&g_1037e310), 0xau));
    t18 = (uint32_t)(*out_edx);
    l_41c = 0xfeu;
    *out_ebx = arg2;
    *out_edx = t18;
    t19 = (uintptr_t)self->f_8;
    {
        *out_ecx = t19;
        t20 = JpegScreenshot_PutFFThenByte((*out_eax), 0xfeu, out_ecx);
    }
    t21 = (*out_ecx);
    t22 = (uint32_t)(*out_edx);
    *out_ebx = arg2;
    *out_edx = t22;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = t21;
        t23 = ((XI_AT(-1052) YkJpeg_fn_101d05e0((*out_esi), &pnx_callee_eax, out_ecx, out_edx)), ((struct o_101b72b0_2 *)pnx_callee_eax));
    }
    t24 = (*out_ecx);
    t25 = (uint32_t)(*out_edx);
    edi = (uintptr_t)t23;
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
            uint8_t b = ((struct o_100179e0_v36 *)edi)->f_0_1;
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
    t26 = (~((uint32_t)ecx)) - 1u;
    l_41c = (uint32_t)(t26 + 3u);
    *out_ebx = arg2;
    *out_eax = (uint32_t)eax;
    *out_edx = t25;
    t27 = (uintptr_t)self->f_8;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_ecx = t27;
        t28 = (JpegScreenshot_PutWordBE(t26 + 3u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t29 = (*out_ecx);
    t30 = (uint32_t)(*out_edx);
    l_41c = (uint32_t)(t26 + 1u);
    *out_ebx = arg2;
    *out_edx = t30;
    {
        l_41c = (uint32_t)(t26 + 1u);
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_ecx = t29;
        t31 = ((XI_AT(-1056) YkJpeg_fn_101d05e0((*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t32 = (uint32_t)(*out_edx);
    l_420 = t31;
    *out_ebx = arg2;
    *out_edx = t32;
    t33 = ((uint32_t)YkJpeg_YkJpeg_PutBytes((uintptr_t)self->f_8, t31, l_41c));
    t34 = (uint32_t)(*out_edx);
    l_41c = ebp;
    *out_edx = t34;
    t35 = (uint32_t)(YkJpeg_MakeQt(-1056, (uintptr_t)self, (*out_ebx), ebp, &pnx_callee_eax, &pnx_callee_ebx, out_edx), pnx_callee_eax);
    t36 = (uint32_t)(*out_edx);
    *out_ebx = arg2;
    *out_edx = t36;
    t37 = (YkJpeg_MakeHuff((struct o_101cf870_0 *)self, &pnx_callee_eax, out_edx), pnx_callee_eax);
    t38 = (*out_edx);
    l_41c = 0xeu;
    l_420 = (uintptr_t)(&g_1037e31c);
    *out_ebx = arg2;
    *out_edx = t38;
    ((uint32_t)YkJpeg_YkJpeg_PutBytes((uintptr_t)self->f_8, (uintptr_t)(&g_1037e31c), 0xeu));
    t39 = (*out_edx);
    l_404 = 0u;
    if (((int32_t)arg2) <= 0)
    {
        eax = 0u;
        edx = t39;
        goto L_101d05a3;
    }
    eax = 0u;
    edx = t39;
    loc_404 = 0u;
L_101d04b9:;
E_101d04b9:;
    if (((int32_t)arg1) > 0)
    {
    E_101d04ca:;
        ebp = 0u;
    L_101d04d3:;
    E_101d04d3:;
        l_41c = (uintptr_t)(&l_400);
        l_420 = eax;
        l_424 = ebp;
        l_428.f_0 = (uintptr_t)arg3;
        l_42c.f_0 = arg2;
        l_430.f_0 = arg1;
        if (l_405 == 0u)
        {
            loc_420 = eax;
            loc_424 = ebp;
        E_101d04f5:;
            *out_eax = (uintptr_t)arg3;
            *out_edx = (uintptr_t)(&l_400);
            {
                pnx_callee_eax = (*out_eax);
                pnx_callee_esi = (*out_esi);
                t42 = (YkJpeg_YkJpeg_CopyBlock(arg1, arg2, (uintptr_t)arg3, loc_424, loc_420, (uintptr_t)(&l_400), (uint32_t)(*out_ebx), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), (uint32_t)pnx_callee_eax);
            }
            t43 = (*out_edx);
            eax = t42;
            edx = t43;
        }
        else
        {
            loc_420 = eax;
            loc_424 = ebp;
        E_101d04ee:;
            *out_eax = (uintptr_t)arg3;
            *out_edx = (uintptr_t)(&l_400);
            t40 = YkJpeg_YkJpeg_write_scanlines(-1076, loc_424, (uintptr_t)(&l_400), arg1, arg2, (uintptr_t)arg3, loc_420);
            t41 = (*out_edx);
            eax = t40;
            edx = t41;
        }
    E_101d04fa:;
        l_41c = (uintptr_t)(&l_400);
        *out_eax = eax;
        *out_edx = edx;
        YkJpeg_CutColor(-1056, (uintptr_t)self, (uintptr_t)(&l_400), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
        t44 = 0u;
        t45 = (uint32_t)(*out_edx);
        eax = t44;
        edx = t45;
        ebx = 4u;
        edi = (uintptr_t)(&self->p_1c);
    L_101d050e:;
    E_101d050e:;
        l_41c = edi;
        *out_eax = eax;
        *out_edx = (uint32_t)edx;
        YkJpeg_DCTBlock(edi);
        t46 = 0u;
        t47 = (uint32_t)(*out_edx);
        l_41c = 0u;
        l_420 = edi;
        *out_edx = t47;
        YkJpeg_Encode_shared_step((uintptr_t)self, edi, 0u);
        t48 = 0u;
        t49 = (uint32_t)(*out_edx);
        l_41c = 0u;
        l_420 = edi;
        *out_edx = t49;
        t50 = (YkJpeg_YkJpeg_EncodeBlock(-1060, (uintptr_t)self, edi, 0u, &pnx_callee_eax, out_edx), (uint32_t)pnx_callee_eax);
        t51 = (uint32_t)(*out_edx);
        if (ebx != 1u)
        {
            eax = t50;
            edx = t51;
            ebx = ebx - 1u;
            edi = edi + 0x100u;
            goto L_101d050e;
        }
        eax = t50;
        edx = t51;
    E_101d0533:;
        l_41c = (uintptr_t)(&self->p_41c);
        *out_eax = eax;
        *out_edx = (uint32_t)edx;
        YkJpeg_DCTBlock((uintptr_t)(&self->p_41c));
        t52 = 0u;
        t53 = (uint32_t)(*out_edx);
        l_41c = 1u;
        l_420 = (uintptr_t)(&self->p_41c);
        *out_edx = t53;
        YkJpeg_Encode_shared_step((uintptr_t)self, (uintptr_t)(&self->p_41c), 1u);
        t54 = 0u;
        t55 = (uint32_t)(*out_edx);
        l_41c = 1u;
        l_420 = (uintptr_t)(&self->p_41c);
        *out_edx = t55;
        t56 = (uint32_t)(YkJpeg_YkJpeg_EncodeBlock(-1060, (uintptr_t)self, (uintptr_t)(&self->p_41c), 1u, &pnx_callee_eax, out_edx), pnx_callee_eax);
        t57 = (uint32_t)(*out_edx);
        l_41c = (uintptr_t)(&self->p_51c);
        *out_edx = t57;
        YkJpeg_DCTBlock((uintptr_t)(&self->p_51c));
        t58 = 0u;
        t59 = (uint32_t)(*out_edx);
        l_41c = 2u;
        l_420 = (uintptr_t)(&self->p_51c);
        *out_edx = t59;
        YkJpeg_Encode_shared_step((uintptr_t)self, (uintptr_t)(&self->p_51c), 2u);
        t60 = 0u;
        t61 = (uint32_t)(*out_edx);
        l_41c = 2u;
        l_420 = (uintptr_t)(&self->p_51c);
        *out_edx = t61;
        (YkJpeg_YkJpeg_EncodeBlock(-1060, (uintptr_t)self, (uintptr_t)(&self->p_51c), 2u, &pnx_callee_eax, out_edx), (uint32_t)pnx_callee_eax);
        t62 = (uint32_t)(*out_edx);
        if (((int32_t)((uint32_t)ebp + 0x10u)) < ((int32_t)arg1))
        {
            eax = l_404;
            edx = t62;
            ebp = (uint32_t)ebp + 0x10u;
            goto L_101d04cc;
        }
        eax = l_404;
        edx = t62;
    }
E_101d0594:;
    l_404 = (uint32_t)((uint32_t)eax + 0x10u);
    if (((int32_t)((uint32_t)eax + 0x10u)) < ((int32_t)arg2))
    {
        loc_404 = (uint32_t)eax + 0x10u;
        eax = (uint32_t)eax + 0x10u;
        goto L_101d04b9;
    }
    eax = (uint32_t)eax + 0x10u;
L_101d05a3:;
E_101d05a3:;
    *out_ebx = arg2;
    YkChangeDebug((struct o_101d0a60_0 *)self->f_8);
    t63 = 0u;
    t64 = (*out_edx);
    l_41c = 2u;
    l_420 = (uintptr_t)(&g_1037e32a);
    *out_ebx = arg2;
    ((uint32_t)YkJpeg_YkJpeg_PutBytes((uintptr_t)self->f_8, (uintptr_t)(&g_1037e32a), 2u));
    *out_ebx = l_414.f_0;
    *out_esi = l_410;
    *out_edi = l_418.f_0;
    *out_ebp = l_40c.f_0;
    return ((int32_t)self->f_8->f_c) >= ((int32_t)self->f_8->f_10);
L_101d04cc:;
E_101d04cc:;
    loc_404 = l_404;
    goto L_101d04d3;
    return 0u;
}

#undef YkJpeg_MakeQt
#undef YkJpeg_CutColor
#undef YkJpeg_YkJpeg_CopyBlock
#undef YkJpeg_YkJpeg_write_scanlines
#undef YkJpeg_DCTBlock
#undef YkJpeg_Encode_shared_step
#undef YkJpeg_YkJpeg_EncodeBlock
#undef YkJpeg_YkJpeg_PutBytes
#undef l_400
#undef l_404
#undef l_405
#undef l_40c
#undef l_410
#undef l_414
#undef l_418
#undef l_41c
#undef l_420
#undef l_424
#undef l_428
#undef l_42c
#undef l_430

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkJpeg_YkJpeg_Encode(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28, a29) (XI_SP(a22) YkJpeg_YkJpeg_Encode(((a0) == 0x101d0381u ? 1u : (a0) == 0x101d0386u ? 2u : (a0) == 0x101d0398u ? 3u : (a0) == 0x101d039fu ? 4u : (a0) == 0x101d03a6u ? 5u : (a0) == 0x101d03bcu ? 6u : (a0) == 0x101d03ccu ? 7u : (a0) == 0x101d03dau ? 8u : (a0) == 0x101d03ecu ? 9u : (a0) == 0x101d03eeu ? 10u : (a0) == 0x101d03f5u ? 11u : (a0) == 0x101d0405u ? 12u : (a0) == 0x101d04b9u ? 13u : (a0) == 0x101d04cau ? 14u : (a0) == 0x101d04ccu ? 15u : (a0) == 0x101d04d3u ? 16u : (a0) == 0x101d04eeu ? 17u : (a0) == 0x101d04f5u ? 18u : (a0) == 0x101d04fau ? 19u : (a0) == 0x101d050eu ? 20u : (a0) == 0x101d0533u ? 21u : (a0) == 0x101d0594u ? 22u : (a0) == 0x101d05a3u ? 23u : 0u), (struct o_101d0370_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (struct o_10001e70_v187 *)(uintptr_t)(a5), (a6), (a7), (a8), (uintptr_t)(uintptr_t)(a9), (a10), (uintptr_t)(uintptr_t)(a11), (a12), (uintptr_t)(uintptr_t)(a13), (a14), (a15), (a16), (a17), (uintptr_t)(uintptr_t)(a18), (a19), (struct o_10001e70_v187 *)(uintptr_t)(a20), (struct o_101d0370_1 *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26), (uintptr_t *)(uintptr_t)(a27), (uintptr_t *)(uintptr_t)(a28), (uintptr_t *)(uintptr_t)(a29)))
