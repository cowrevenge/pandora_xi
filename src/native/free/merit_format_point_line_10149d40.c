/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10149d40 */
#define XI_TYPED
#include "merit_format_point_line_10149d40.h"
#include "Acter_TestFlagBit_10097e80.h"
#include "CTkPersonaMainSubB_OnCalc_step_reset_thunk_a_shared_step_10160f00.h"

/* not converted yet: merit_do_RecvEquipList */
#ifdef XI_JUDGE32
#include "merit_do_RecvEquipList_10161010.h"
#ifdef XI_STACK
#define merit_do_RecvEquipList(sp, a0, a1, a3) ((uintptr_t)(uint32_t)(merit_do_RecvEquipList)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3)))
#else
#define merit_do_RecvEquipList(sp, a0, a1, a3) ((uintptr_t)(uint32_t)(merit_do_RecvEquipList)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3)))
#endif
#else
extern uintptr_t merit_do_RecvEquipList(uintptr_t, uintptr_t, uintptr_t *);
#define merit_do_RecvEquipList(sp, ...) (merit_do_RecvEquipList)(__VA_ARGS__)
#endif
/* not converted yet: draw_string_right */
#ifdef XI_JUDGE32
#include "draw_string_right_101c9b50.h"
#ifdef XI_STACK
#define draw_string_right(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a22, a23, a24, a25, a26, a27, a28, a29, a30, a31, a32, a33, a34, a35, a36, ...) ((uintptr_t)(uint32_t)(draw_string_right)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(a19), (uint32_t)(uintptr_t)(a20), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t)(uintptr_t)(a22), (uint32_t)(uintptr_t)(a23), (uint32_t)(uintptr_t)(a24), (a25), (uint32_t)(uintptr_t)(a26), (a27), (a28), (a29), (uint32_t *)(uintptr_t)(a30), (uint32_t *)(uintptr_t)(a31), (uint32_t *)(uintptr_t)(a32), (uint32_t *)(uintptr_t)(a33), (uint32_t *)(uintptr_t)(a34), (uint32_t *)(uintptr_t)(a35), (uint32_t *)(uintptr_t)(a36)))
#else
#define draw_string_right(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a22, a23, a24, a25, a26, a27, a28, a29, a30, a31, a32, a33, a34, a35, a36, ...) ((uintptr_t)(uint32_t)(draw_string_right)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(a19), (uint32_t)(uintptr_t)(a20), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t)(uintptr_t)(a22), (uint32_t)(uintptr_t)(a23), (uint32_t)(uintptr_t)(a24), (a25), (uint32_t)(uintptr_t)(a26), (a27), (a28), (a29), (uint32_t *)(uintptr_t)(a30), (uint32_t *)(uintptr_t)(a31), (uint32_t *)(uintptr_t)(a32), (uint32_t *)(uintptr_t)(a33), (uint32_t *)(uintptr_t)(a34), (uint32_t *)(uintptr_t)(a35), (uint32_t *)(uintptr_t)(a36)))
#endif
#else
extern uintptr_t draw_string_right(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, float, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define draw_string_right(sp, ...) (draw_string_right)(__VA_ARGS__)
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
void merit_format_point_line(struct o_10149d40_0 *self, uintptr_t arg1, uintptr_t arg2, void *arg3, uint32_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_84 (*(uintptr_t *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(uintptr_t *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(uintptr_t *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(uintptr_t *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(uintptr_t *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(uintptr_t *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(uintptr_t *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(uintptr_t *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(uintptr_t *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(uintptr_t *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(uintptr_t *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(uintptr_t *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(uint32_t *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(uintptr_t *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(uintptr_t *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(uint32_t *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(uint32_t *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-64)))
#else
    uintptr_t l_84;
    uintptr_t l_80;
    uintptr_t l_7c;
    uintptr_t l_78;
    uintptr_t l_74;
    uintptr_t l_70;
    uintptr_t l_6c;
    uintptr_t l_68;
    uintptr_t l_64;
    uintptr_t l_60;
    uintptr_t l_5c;
    uintptr_t l_58;
    uint32_t l_54;
    uintptr_t l_50;
    uintptr_t l_4c;
    uint32_t l_48;
    uint32_t l_44;
    struct x_YmMcb l_40;
#endif
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx = in_ebx;
    uintptr_t ecx;
    uintptr_t edx = in_edx;
    uintptr_t esi;
    uintptr_t loc_5c;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t17;
    void *t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    struct o_10149d40_v14 *t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uint32_t t9;
    l_44 = in_ebx;
    l_48 = in_ebp;
    l_4c = in_edi;
    l_50 = arg1;
    *out_edi = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = ((uint32_t)merit_do_RecvEquipList(-84, arg1, edx, out_edx));
    t2 = (*out_edx);
    t3 = self->f_14;
    l_50 = t3;
    *out_edx = t2;
    t4 = (uintptr_t)g_106218fc;
    t5 = (CTkPersonaMainSubB_OnCalc_step_reset_thunk_a_shared_step(t4, t3, out_eax), ((struct o_10149d40_v14 *)(*out_eax)));
    t6 = (*out_ecx);
    t7 = (*out_edx);
    if (t5 != 0)
    {
        eax = (uintptr_t)t5;
        ecx = t6;
        edx = t7;
        ebp = t1;
        l_50 = in_esi;
        if (((struct o_10149d40_v14 *)eax)->f_3 != 0x1au)
        {
            ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_10149d40_v14 *)eax)->f_3;
            esi = ((uint32_t)in_esi & 0xffff0000u) | ((struct o_10149d40_v14 *)eax)->f_4;
        }
        else
        {
            ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_10149d40_v14 *)eax)->f_3;
            esi = ((uint32_t)in_esi & 0xffff0000u) | ((struct o_10149d40_v14 *)eax)->f_4;
            l_54 = 0xc98u;
            *out_eax = (uintptr_t)((struct o_10149d40_v14 *)eax);
            *out_ecx = (uint32_t)ecx;
            *out_edx = edx;
            t8 = (Acter_TestFlagBit(0xc98u, out_eax, out_ecx, out_edx), (uint32_t)(*out_eax));
            t9 = (uint32_t)(*out_ecx);
            t10 = (*out_edx);
            if (((uint8_t)t8) == 0u)
            {
                eax = t8;
                ecx = t9;
                edx = t10;
            }
            else
            {
                eax = t8;
                ecx = t9;
                edx = t10;
                esi = (uint32_t)esi + 5u;
            }
            l_54 = 0xc99u;
            *out_eax = (uint32_t)eax;
            *out_ecx = (uint32_t)ecx;
            t11 = (Acter_TestFlagBit(0xc99u, out_eax, out_ecx, out_edx), (*out_eax));
            t12 = (*out_ecx);
            if (((uint8_t)t11) == 0u)
            {
                ecx = t12;
            }
            else
            {
                ecx = t12;
                esi = (uint32_t)esi + 5u;
            }
            if (((uint16_t)esi) > 0x64u)
            {
                esi = 0x64u;
            }
        }
        l_54 = (uint32_t)((uint16_t)esi);
        l_58 = (uintptr_t)(&g_103719d4);
        l_5c = (uintptr_t)(&l_40);
        *out_edx = (uintptr_t)(&l_40);
        ((uint32_t)fn_10312031(-96, 0x0u, (*out_ecx), (uintptr_t)(&l_40), (uintptr_t)(&g_103719d4), ebp, edx, esi, esi, out_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_40), (uintptr_t)(&g_103719d4)));
        t13 = (uint32_t)(*out_edx);
        l_60 = 0x3f800000u;
        l_64 = 0x3f800000u;
        l_68 = 1u;
        l_6c = (uintptr_t)arg3;
        l_70 = (uintptr_t)(&l_40);
        t14 = (t13 & 0xffff0000u) | ((uint16_t)(self->f_1e + 0x28u));
        l_74 = t14;
        l_78 = arg2;
        *out_edx = t14;
        t15 = draw_string_right(-124, 0x0u, (uintptr_t)(&l_40), 0x3f800000u, (uintptr_t)(&l_40), (uintptr_t)(&l_40), (uintptr_t)arg3, 1u, 0x3f800000u, 0x3f800000u, ebx, in_edi, esi, in_fswx, in_of, in_pf, in_sf, in_zf, ebp, ebx, in_edi, esi, arg2, t14, (uintptr_t)arg3, 0x3f800000u, 0x3f800000u, pnx_callee_st, &pnx_callee_top, 0u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, arg2, t14, (uintptr_t)(&l_40), (uintptr_t)arg3, 0u, 0x3f800000u, 0x3f800000u);
        t16 = (*out_edx);
        l_7c = ebp;
        l_80 = (uintptr_t)(&g_10352ff0);
        l_84 = (uintptr_t)(&l_40);
        *out_ebx = t15;
        *out_ecx = (uintptr_t)(&l_40);
        t17 = ((uint32_t)fn_10312031(-136, 0x0u, (*out_ecx), (uintptr_t)(&l_40), (uintptr_t)(&g_10352ff0), ebp, edx, esi, esi, out_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_40), (uintptr_t)(&g_10352ff0)));
        t18 = ((void *)(*out_ecx));
        l_50 = 0x3f800000u;
        l_54 = 0x3f800000u;
        l_58 = 1u;
        if (ebp != (uint16_t)esi)
        {
            eax = (t17 & 0xffff0000u) | self->f_1e;
            ebx = t15;
            l_5c = (uintptr_t)arg3;
            ecx = (uintptr_t)arg3;
            loc_5c = (uintptr_t)arg3;
        }
        else
        {
            eax = (t17 & 0xffff0000u) | self->f_1e;
            ecx = (uintptr_t)t18;
            ebx = t15;
            l_5c = 0x802060a0u;
            loc_5c = 0x802060a0u;
        }
        l_60 = (uintptr_t)(&l_40);
        t19 = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)(((uint16_t)((uint32_t)eax)) + 0x28u));
        l_64 = t19;
        l_68 = ebx;
        draw_string_right(-108, 0x0u, (uintptr_t)((void *)ecx), 0x3f800000u, (uintptr_t)(&l_40), (uintptr_t)(&l_40), loc_5c, 1u, 0x3f800000u, 0x3f800000u, ebx, in_edi, esi, in_fswx, in_of, in_pf, in_sf, in_zf, ebp, ebx, in_edi, esi, ebx, t19, loc_5c, 0x3f800000u, 0x3f800000u, pnx_callee_st, &pnx_callee_top, 0u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, ebx, t19, (uintptr_t)(&l_40), loc_5c, 0u, 0x3f800000u, 0x3f800000u);
    }
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    return;
}

#undef merit_do_RecvEquipList
#undef draw_string_right
#undef fn_10312031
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
#undef l_78
#undef l_7c
#undef l_80
#undef l_84

/* the judge's shim includes this file and calls it with 32-bit words */
#define merit_format_point_line(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a14) merit_format_point_line((struct o_10149d40_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (void *)(uintptr_t)(a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (a12), (a13), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))
