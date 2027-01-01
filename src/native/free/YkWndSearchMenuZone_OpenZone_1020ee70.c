/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1020ee70 */
#define XI_TYPED
#include "YkWndSearchMenuZone_OpenZone_1020ee70.h"
#include "YkWndList_SetLine_101f6700.h"
#include "get_font_by_index_101c8c30.h"

/* not converted yet: menu_arealist_fn_1020ebf0 */
#ifdef XI_JUDGE32
#include "menu_arealist_fn_1020ebf0_1020ebf0.h"
#ifdef XI_STACK
#define menu_arealist_fn_1020ebf0(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a16, a17, a18, a19, a20, a21, a22) ((uintptr_t)(uint32_t)(menu_arealist_fn_1020ebf0)((a0), (struct menu_arealist *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22)))
#else
#define menu_arealist_fn_1020ebf0(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a16, a17, a18, a19, a20, a21, a22) ((uintptr_t)(uint32_t)(menu_arealist_fn_1020ebf0)((a0), (struct menu_arealist *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22)))
#endif
#else
extern uintptr_t menu_arealist_fn_1020ebf0(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define menu_arealist_fn_1020ebf0(sp, ...) (menu_arealist_fn_1020ebf0)(__VA_ARGS__)
#endif
/* not converted yet: YkWndSearchMenuZone_CloseZone */
#ifdef XI_JUDGE32
#include "YkWndSearchMenuZone_CloseZone_1020eed0.h"
#ifdef XI_STACK
#define YkWndSearchMenuZone_CloseZone(sp, a0, a1, a2, a4, a5, a6) ((uintptr_t)(uint32_t)(YkWndSearchMenuZone_CloseZone)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#else
#define YkWndSearchMenuZone_CloseZone(sp, a0, a1, a2, a4, a5, a6) ((uintptr_t)(uint32_t)(YkWndSearchMenuZone_CloseZone)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#endif
#else
extern uintptr_t YkWndSearchMenuZone_CloseZone(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define YkWndSearchMenuZone_CloseZone(sp, ...) (YkWndSearchMenuZone_CloseZone)(__VA_ARGS__)
#endif
void YkWndSearchMenuZone_OpenZone(uint32_t pnx_entry, struct o_1020ee70_1 *self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, struct o_1020ee70_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    struct o_10095900_v517 **t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1020ee78;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1020ee85;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1020eea3;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1020eebd;
        default:
            break;
    }
    t1 = YkWndSearchMenuZone_CloseZone(-8, (uintptr_t)self, in_edx, (*out_esi), &pnx_callee_eax, out_edx, &pnx_callee_esi);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_1020ee78:;
    self->f_58 = (uint16_t)0u;
    *out_eax = eax;
    *out_edx = edx;
    t4 = (get_font_by_index(1u, &pnx_callee_eax), ((struct o_10095900_v517 **)pnx_callee_eax));
    t5 = (*out_edx);
    eax = (uintptr_t)t4;
    edx = t5;
E_1020ee85:;
    t6 = (*((struct o_10095900_v517 **)eax))->f_12c;
    self->f_68 = t6;
    self->f_34 = t6;
    self->f_49 = (uint8_t)1u;
    t7 = YkWndList_SetLine((struct o_101f6700_0 *)self, 5u, t6);
    t8 = (*out_edx);
    eax = t7;
    edx = t8;
E_1020eea3:;
    self->f_16 = (uint16_t)3u;
    self->f_30 = (uintptr_t)(&g_103859b4);
    self->f_26 = (uint16_t)0x10u;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t9 = menu_arealist_fn_1020ebf0(-8, 0x0u, (uintptr_t)self, reg_ebp, reg_ebx, reg_edi, edx, (*out_esi), in_of, in_pf, in_sf, in_zf, reg_ebp, reg_ebx, reg_edi, (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    }
    eax = t9;
E_1020eebd:;
    *out_esi = in_esi;
    *out_edx = (uintptr_t)self->f_0;
    *out_eax = XI_CALL_AT(0, (uintptr_t)self->f_0->f_70, 0x17u, (uintptr_t)eax, (uintptr_t)self, (uintptr_t)self->f_0, 0u);
    return;
}

#undef menu_arealist_fn_1020ebf0
#undef YkWndSearchMenuZone_CloseZone
#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndSearchMenuZone_OpenZone(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) (XI_SP(a12) YkWndSearchMenuZone_OpenZone(((a0) == 0x1020ee78u ? 1u : (a0) == 0x1020ee85u ? 2u : (a0) == 0x1020eea3u ? 3u : (a0) == 0x1020eebdu ? 4u : 0u), (struct o_1020ee70_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (a9), (a10), (struct o_1020ee70_1 *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16)))
