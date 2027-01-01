/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1020a600 */
#define XI_TYPED
#include "YkWndSearchList_InitInfo_1020a600.h"
#include "FFWCaSetQueryDefaultZone_101070f0.h"
#include "YkWndSearchList_InitInfo_shared_step_10107b00.h"
#include "YkWndSearchList_do_search_menu_get_string_id_1020a6e0.h"
#include "YkWndSearchMain_YkWndSearchMain_do_search_menu_get_string_id_1020a680.h"

/* not converted yet: FFWCaInitQueryExInfo */
#ifdef XI_JUDGE32
#include "FFWCaInitQueryExInfo_10103f20.h"
#define FFWCaInitQueryExInfo(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(FFWCaInitQueryExInfo)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t FFWCaInitQueryExInfo(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
uintptr_t YkWndSearchList_InitInfo(struct o_1020a600_0 *self, uint32_t arg1, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    *out_edx = in_edx;
    {
        *out_ecx = (uintptr_t)self;
        ((uint32_t)FFWCaInitQueryExInfo((uintptr_t)(&self->a_5c[0]), (*out_eax), out_ecx, out_edx));
    }
    t1 = (uintptr_t)((struct o_1020a600_0 *)(*out_ecx));
    t2 = (*out_edx);
    if (g_104dfd98 == 0)
    {
        eax = g_104dfd98;
        goto L_1020a670;
    }
    eax = g_104dfd98;
    ecx = t1;
    edx = t2;
    t3 = ((struct o_10014220_v6 *)eax)->f_3c350_4;
    *out_edx = edx;
    t4 = YkWndSearchMain_YkWndSearchMain_do_search_menu_get_string_id((uintptr_t)((struct o_1020a600_0 *)(*out_ecx)), t3, t3, out_ecx, out_edx);
    t5 = (*out_edx);
    t6 = ((uint32_t)t5 & 0xffff0000u) | ((struct o_10014220_v6 *)g_104dfd98)->f_3c350_2;
    *out_ecx = g_104dfd98;
    *out_edx = t6;
    t7 = g_104dfd98;
    t8 = (uint32_t)FFWCaSetQueryDefaultZone(t6);
    t9 = (*out_ecx);
    t10 = (*out_edx);
    if ((t8 & 2u) == 0u)
    {
        ecx = t9;
        edx = t10;
        goto L_1020a65a;
    }
    eax = t8;
    ecx = t9;
    edx = t10;
    edi = t4;
    if (((uint8_t)arg1) == 0u)
    {
        goto L_1020a65a;
    }
    eax = (((uint32_t)eax) & 0xffffff00u) | ((uint8_t)arg1);
    if (((int32_t)edi) < 0)
    {
        goto L_1020a65a;
    }
    *out_edi = edi;
    *out_eax = (uint32_t)eax;
    t11 = YkWndSearchList_do_search_menu_get_string_id((void *)(*out_ecx), (struct o_10107b70_0 *)(&self->a_5c[0]), edi, (*out_edi), (*out_edx), out_ecx, out_edx);
    *out_edi = in_edi;
    return t11;
L_1020a65a:;
    t12 = ((uint32_t)ecx & 0xffff0000u) | ((struct o_10014220_v6 *)g_104dfd98)->f_3c350_2;
    t13 = g_104dfd98;
    t14 = YkWndSearchList_InitInfo_shared_step((struct o_10107b00_0 *)(&self->a_5c[0]), t12);
    eax = t14;
L_1020a670:;
    *out_edi = in_edi;
    return eax;
}

#undef FFWCaInitQueryExInfo

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndSearchList_InitInfo(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)YkWndSearchList_InitInfo((struct o_1020a600_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
