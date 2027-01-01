/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1013bfc0 */
#define XI_TYPED
#include "menu_iteminfo_fn_1013bfc0_1013bfc0.h"
#include "Allocator_Generic_10311bfb.h"
#include "CTkItemInfo_SetLines_1013c180.h"
#include "Scene_GetTableValue_1025b580.h"
#include "file_read_whole_now_101c8380.h"
#include "get_font_by_index_101c8c30.h"

/* not converted yet: CTkItemInfo_OnUpdatePrimitive */
#ifdef XI_JUDGE32
#include "CTkItemInfo_OnUpdatePrimitive_1013e560.h"
#ifdef XI_STACK
#define CTkItemInfo_OnUpdatePrimitive(sp, a0, a1, a3, a4, a5) (CTkItemInfo_OnUpdatePrimitive)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
#define CTkItemInfo_OnUpdatePrimitive(sp, a0, a1, a3, a4, a5) (CTkItemInfo_OnUpdatePrimitive)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#endif
#else
extern void CTkItemInfo_OnUpdatePrimitive(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkItemInfo_OnUpdatePrimitive(sp, ...) (CTkItemInfo_OnUpdatePrimitive)(__VA_ARGS__)
#endif
/* not converted yet: CTkItemInfo_OnInitialUpdatePrimitive */
#ifdef XI_JUDGE32
#include "CTkItemInfo_OnInitialUpdatePrimitive_1013e590.h"
#ifdef XI_STACK
#define CTkItemInfo_OnInitialUpdatePrimitive(sp, a0, a1, a2, a3, a4, a5, a7) ((uintptr_t)(uint32_t)(CTkItemInfo_OnInitialUpdatePrimitive)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7)))
#else
#define CTkItemInfo_OnInitialUpdatePrimitive(sp, a0, a1, a2, a3, a4, a5, a7) ((uintptr_t)(uint32_t)(CTkItemInfo_OnInitialUpdatePrimitive)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t CTkItemInfo_OnInitialUpdatePrimitive(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define CTkItemInfo_OnInitialUpdatePrimitive(sp, ...) (CTkItemInfo_OnInitialUpdatePrimitive)(__VA_ARGS__)
#endif
/* not converted yet: YkCommon_Init */
#ifdef XI_JUDGE32
#include "YkCommon_Init_101c8260.h"
#ifdef XI_STACK
#define YkCommon_Init(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9) (YkCommon_Init)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9))
#else
#define YkCommon_Init(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9) (YkCommon_Init)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9))
#endif
#else
extern void YkCommon_Init(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define YkCommon_Init(sp, ...) (YkCommon_Init)(__VA_ARGS__)
#endif
/* not converted yet: file_buffer_alloc_and_read */
#ifdef XI_JUDGE32
#include "file_buffer_alloc_and_read_101c8290.h"
#ifdef XI_STACK
#define file_buffer_alloc_and_read(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18, a19) ((uintptr_t)(uint32_t)(file_buffer_alloc_and_read)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19)))
#else
#define file_buffer_alloc_and_read(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18, a19) ((uintptr_t)(uint32_t)(file_buffer_alloc_and_read)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19)))
#endif
#else
extern uintptr_t file_buffer_alloc_and_read(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define file_buffer_alloc_and_read(sp, ...) (file_buffer_alloc_and_read)(__VA_ARGS__)
#endif
void menu_iteminfo_fn_1013bfc0(uint32_t pnx_entry, struct o_1013bfc0_1 *self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uintptr_t in_esi, uintptr_t machine_ebp, uintptr_t machine_ebx, struct o_1013bfc0_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(uintptr_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uintptr_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_n18236 *)(uintptr_t)(xi_my + (-8)))
#else
    uintptr_t l_14;
    uintptr_t l_10;
    struct o_10010020_4 l_c;
    struct o_n18236 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uint32_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    struct o_100b0a00_v340 *t21;
    uintptr_t t22;
    uintptr_t t23;
    uint32_t t24;
    uint32_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uint32_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    struct o_1013bfc0_v148 *t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_esi = l_c.f_0;
            *out_esi = l_c.f_0;
            goto E_1013bfde;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_ebp = l_14;
            in_ebx = l_10;
            in_esi = l_c.f_0;
            *out_ebp = l_14;
            *out_ebx = l_10;
            *out_esi = l_c.f_0;
            goto E_1013bfeb;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_ebp = l_14;
            in_ebx = l_10;
            in_esi = l_c.f_0;
            *out_ebp = l_14;
            *out_ebx = l_10;
            *out_esi = l_c.f_0;
            goto E_1013c005;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_esi = l_c.f_0;
            *out_esi = l_c.f_0;
            goto E_1013c007;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            goto E_1013c05f;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            goto E_1013c064;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            goto E_1013c069;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            goto E_1013c06d;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            goto E_1013c078;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            goto E_1013c081;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            goto E_1013c088;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            goto E_1013c096;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            goto E_1013c09f;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            goto E_1013c0a1;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            goto E_1013c0c0;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            goto E_1013c0c7;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            goto E_1013c0d5;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            goto E_1013c0de;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            goto E_1013c0e0;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            goto E_1013c0ff;
        default:
            break;
    }
    l_c.f_0 = in_esi;
    l_10 = (uintptr_t)(&l_8);
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uintptr_t)(&l_8);
        t1 = (CTkItemInfo_OnUpdatePrimitive(-20, (uintptr_t)self, (uintptr_t)(&l_8), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    l_10 = 1u;
    *out_edx = t3;
    t4 = (get_font_by_index(1u, &pnx_callee_eax), pnx_callee_eax);
    t5 = (*out_edx);
    if (t4 == 0)
    {
        eax = t4;
        edx = t5;
    }
    else
    {
        eax = t4;
    E_1013bfde:;
        l_10 = in_ebx;
        l_14 = in_ebp;
        ecx = (uintptr_t)(&g_1036fa1c);
        edx = (uintptr_t)(&self->a_358[0]);
    L_1013bfeb:;
    E_1013bfeb:;
        t6 = (*((uint32_t **)eax))[(int32_t)((uint32_t)((int16_t)((struct o_10065320_v1675 *)ecx)->f_0))];
        ((struct o_10010100_0 *)edx)->f_0 = t6;
        if ((uintptr_t)(&((struct o_10065320_v1675 *)ecx)->p_2) < (uintptr_t)(&g_1036fa26))
        {
            ecx = (uintptr_t)(&((struct o_10065320_v1675 *)ecx)->p_2);
            edx = (uintptr_t)(&((struct o_10010100_0 *)edx)->p_4);
            goto L_1013bfeb;
        }
        edx = (uintptr_t)(&((struct o_10010100_0 *)edx)->p_4);
    E_1013c005:;
    }
E_1013c007:;
    ((uint32_t)CTkItemInfo_OnInitialUpdatePrimitive(-16, (uintptr_t)self, (*out_ebp), (*out_ebx), reg_edi, (*out_edx), (*out_esi), out_edx));
    t7 = (*out_ecx);
    t8 = self->f_8;
    *((uint16_t *)((unsigned char *)&l_8.f_0_4 + 2)) = (uint16_t)self->f_372;
    l_8.f_0_2 = (uint16_t)0u;
    t9 = l_8.f_0_4;
    *((uint16_t *)&l_8.p_6) = (uint16_t)0u;
    ((struct o_10015cb0_v964 *)&l_8.p_4)->f_0_2 = (uint16_t)0u;
    t10 = ((struct o_10015cb0_v964 *)&l_8.p_4)->f_0_4;
    t8->f_bc = t9;
    l_10 = 0u;
    t8->f_c0 = t10;
    {
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-20) CTkItemInfo_SetLines(0u, (struct o_1013c180_1 *)self, 0u, (*out_ebp), (*out_ebx), reg_edi, (uintptr_t)t8, (*out_esi), reg_edi, (struct o_1013c180_1 *)(*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t11 = (*out_edx);
    if (((int8_t)((struct o_10001240_v326 *)g_10456a28)->f_18_1) >= 0)
    {
        eax = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
        ecx = g_10456a28;
        edx = ((uint32_t)t11 & 0xffffff00u) | ((struct o_10001240_v326 *)g_10456a28)->f_18_1;
        goto L_1013c069;
    }
    eax = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
    ecx = g_10456a28;
    edx = ((uint32_t)t11 & 0xffffff00u) | ((struct o_10001240_v326 *)g_10456a28)->f_18_1;
E_1013c05f:;
    if (eax == 2u)
    {
        goto L_1013c078;
    }
E_1013c064:;
    if (eax == 3u)
    {
        goto L_1013c078;
    }
L_1013c069:;
E_1013c069:;
    if (eax != 0)
    {
        goto L_1013c078;
    }
E_1013c06d:;
    self->f_34c = (uint16_t)0x165u;
L_1013c081:;
E_1013c081:;
    if (self->f_14 == 0)
    {
        eax = (uintptr_t)self->f_14;
    E_1013c088:;
        l_10 = 0x68u;
        *out_eax = eax;
        {
            l_c.f_0 = l_c.f_0;
            l_8.f_0_4 = l_8.f_0_4;
            pnx_callee_eax = (*out_eax);
            *out_edx = (uint32_t)edx;
            t12 = (uint32_t)(XI_AT(-20) Allocator_Generic(XI_ROOM(0x68u), &pnx_callee_eax, out_ecx, out_edx));
        }
        t13 = (uint32_t)(*out_edx);
        if (t12 == 0u)
        {
            edx = t13;
        E_1013c09f:;
            eax = 0u;
        }
        else
        {
            eax = t12;
            edx = t13;
        E_1013c096:;
            *out_eax = eax;
            *out_edx = (uint32_t)edx;
            {
                pnx_callee_eax = (*out_eax);
                t14 = (YkCommon_Init(-16, eax, (*out_ebp), (*out_ebx), reg_edi, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
            }
            t15 = (*out_edx);
            eax = t14;
            edx = t15;
        }
    E_1013c0a1:;
        l_10 = 3u;
        self->f_14 = (struct o_100b0a00_v340 *)eax;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t16 = ((uint32_t)file_buffer_alloc_and_read(-20, 0x0u, eax, (*out_ebp), (*out_ebx), reg_edi, (*out_edx), (*out_esi), (*out_ebp), (*out_ebx), reg_edi, (*out_esi), 3u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t17 = (*out_ecx);
        t18 = (*out_edx);
        l_10 = 0x1cu;
        t19 = Scene_GetTableValue(0x1cu, t18, out_edx);
        t20 = (*out_edx);
        l_10 = t19;
        *out_edx = t20;
        t21 = self->f_14;
        {
            pnx_callee_eax = (*out_eax);
            (XI_AT(-20) file_read_whole_now(0u, (struct o_101c8380_1 *)t21, (*out_ebp), (*out_ebx), reg_edi, (*out_edx), (*out_esi), (*out_ebx), (struct o_101c8380_1 *)(*out_esi), t19, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t22 = (*out_ecx);
        t23 = (*out_edx);
        ecx = t22;
        edx = t23;
    }
E_1013c0c0:;
    if (self->f_18 == 0)
    {
        eax = (uintptr_t)self->f_18;
    E_1013c0c7:;
        l_10 = 0x68u;
        *out_eax = eax;
        {
            l_c.f_0 = l_c.f_0;
            l_8.f_0_4 = l_8.f_0_4;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t24 = (uint32_t)(XI_AT(-20) Allocator_Generic(XI_ROOM(0x68u), &pnx_callee_eax, out_ecx, out_edx));
        }
        t25 = (uint32_t)(*out_edx);
        if (t24 == 0u)
        {
            edx = t25;
        E_1013c0de:;
            eax = 0u;
        }
        else
        {
            eax = t24;
            edx = t25;
        E_1013c0d5:;
            *out_eax = eax;
            *out_edx = (uint32_t)edx;
            {
                pnx_callee_eax = (*out_eax);
                t26 = (YkCommon_Init(-16, eax, (*out_ebp), (*out_ebx), reg_edi, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
            }
            t27 = (*out_edx);
            eax = t26;
            edx = t27;
        }
    E_1013c0e0:;
        l_10 = 0x13u;
        self->f_18 = (struct o_100b0a00_v340 *)eax;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t28 = ((uint32_t)file_buffer_alloc_and_read(-20, 0x0u, eax, (*out_ebp), (*out_ebx), reg_edi, (*out_edx), (*out_esi), (*out_ebp), (*out_ebx), reg_edi, (*out_esi), 0x13u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t29 = (*out_ecx);
        t30 = (*out_edx);
        l_10 = 0x1bu;
        t31 = Scene_GetTableValue(0x1bu, t30, out_edx);
        t32 = (*out_edx);
        l_10 = t31;
        {
            pnx_callee_eax = (*out_eax);
            (XI_AT(-20) file_read_whole_now(0u, (struct o_101c8380_1 *)self->f_18, (*out_ebp), (*out_ebx), reg_edi, (*out_edx), (*out_esi), (*out_ebx), (struct o_101c8380_1 *)(*out_esi), t31, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
    }
E_1013c0ff:;
    *out_ebx = in_ebx;
    *out_esi = l_c.f_0;
    *out_ebp = in_ebp;
    return;
L_1013c078:;
E_1013c078:;
    self->f_34c = (uint16_t)0x135u;
    goto L_1013c081;
    return;
}

#undef CTkItemInfo_OnUpdatePrimitive
#undef CTkItemInfo_OnInitialUpdatePrimitive
#undef YkCommon_Init
#undef file_buffer_alloc_and_read
#undef l_10
#undef l_14
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_iteminfo_fn_1013bfc0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) (XI_SP(a10) menu_iteminfo_fn_1013bfc0(((a0) == 0x1013bfdeu ? 1u : (a0) == 0x1013bfebu ? 2u : (a0) == 0x1013c005u ? 3u : (a0) == 0x1013c007u ? 4u : (a0) == 0x1013c05fu ? 5u : (a0) == 0x1013c064u ? 6u : (a0) == 0x1013c069u ? 7u : (a0) == 0x1013c06du ? 8u : (a0) == 0x1013c078u ? 9u : (a0) == 0x1013c081u ? 10u : (a0) == 0x1013c088u ? 11u : (a0) == 0x1013c096u ? 12u : (a0) == 0x1013c09fu ? 13u : (a0) == 0x1013c0a1u ? 14u : (a0) == 0x1013c0c0u ? 15u : (a0) == 0x1013c0c7u ? 16u : (a0) == 0x1013c0d5u ? 17u : (a0) == 0x1013c0deu ? 18u : (a0) == 0x1013c0e0u ? 19u : (a0) == 0x1013c0ffu ? 20u : 0u), (struct o_1013bfc0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (struct o_1013bfc0_1 *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16)))
