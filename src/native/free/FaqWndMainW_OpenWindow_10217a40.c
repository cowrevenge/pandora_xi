/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10217a40 */
#define XI_TYPED
#include "FaqWndMainW_OpenWindow_10217a40.h"
#include "Allocator_Generic_10311bfb.h"
#include "FDtXiGetGmNoticeFile_10115220.h"
#include "FDtXiRequestGmParam_10113250.h"
#include "FaqWndMainW_OpenWindow_step_ctor_10112bd0.h"

/* not converted yet: FDtBrowser_ResetHist */
#ifdef XI_JUDGE32
#include "FDtBrowser_ResetHist_1010a550.h"
#ifdef XI_STACK
#define FDtBrowser_ResetHist(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11) ((uintptr_t)(uint32_t)(FDtBrowser_ResetHist)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#else
#define FDtBrowser_ResetHist(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11) ((uintptr_t)(uint32_t)(FDtBrowser_ResetHist)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#endif
#else
extern uintptr_t FDtBrowser_ResetHist(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define FDtBrowser_ResetHist(sp, ...) (FDtBrowser_ResetHist)(__VA_ARGS__)
#endif
/* not converted yet: FDtBrowser_ResetAll */
#ifdef XI_JUDGE32
#include "FDtBrowser_ResetAll_1010a5f0.h"
#ifdef XI_STACK
#define FDtBrowser_ResetAll(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10) (FDtBrowser_ResetAll)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10))
#else
#define FDtBrowser_ResetAll(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10) (FDtBrowser_ResetAll)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10))
#endif
#else
extern void FDtBrowser_ResetAll(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define FDtBrowser_ResetAll(sp, ...) (FDtBrowser_ResetAll)(__VA_ARGS__)
#endif
/* not converted yet: CTkMenuMng_CreateDrawMenu */
#ifdef XI_JUDGE32
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#ifdef XI_STACK
#define CTkMenuMng_CreateDrawMenu(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18, a19, a20, ...) ((uintptr_t)(uint32_t)(CTkMenuMng_CreateDrawMenu)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20)))
#else
#define CTkMenuMng_CreateDrawMenu(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18, a19, a20, ...) ((uintptr_t)(uint32_t)(CTkMenuMng_CreateDrawMenu)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20)))
#endif
#else
extern uintptr_t CTkMenuMng_CreateDrawMenu(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define CTkMenuMng_CreateDrawMenu(sp, ...) (CTkMenuMng_CreateDrawMenu)(__VA_ARGS__)
#endif
/* not converted yet: XiTextInputContext_ctor */
#ifdef XI_JUDGE32
#include "XiTextInputContext_ctor_101c5be0.h"
#ifdef XI_STACK
#define XiTextInputContext_ctor(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12) ((uintptr_t)(uint32_t)(XiTextInputContext_ctor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12)))
#else
#define XiTextInputContext_ctor(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12) ((uintptr_t)(uint32_t)(XiTextInputContext_ctor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12)))
#endif
#else
extern uintptr_t XiTextInputContext_ctor(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define XiTextInputContext_ctor(sp, ...) (XiTextInputContext_ctor)(__VA_ARGS__)
#endif
void FaqWndMainW_OpenWindow(uint32_t pnx_entry, struct o_10217a40_1 *self, uintptr_t in_cf, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_esi, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_edi, struct o_10217a40_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(uint32_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uint32_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_10;
    uint32_t l_c;
    uint32_t l_8;
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t cf;
    uintptr_t eax;
    uint32_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi = in_esi;
    struct o_10009710_1 *t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    struct x_menu_conf1 *t18;
    uintptr_t t19;
    uintptr_t t2;
    struct o_10217a40_v323 *t20;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            in_edi = l_10;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_10217b1c;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            in_edi = l_10;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_10217b22;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            in_edi = l_10;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_10217b29;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            in_edi = l_10;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_10217b3a;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            in_edi = l_10;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_10217b5e;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            in_edi = l_10;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_10217b60;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            in_edi = l_10;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_10217b68;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            in_edi = l_10;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_10217b96;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            in_edi = l_10;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_10217ba1;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            in_edi = l_10;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_10217ba6;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            in_edi = l_10;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_10217baf;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            in_edi = l_10;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_10217bba;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            in_edi = l_10;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_10217bc5;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            in_edi = l_10;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_10217bda;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            in_edi = l_10;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_10217bdf;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            in_edi = l_10;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_10217be4;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            in_edi = l_10;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_10217beb;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            in_edi = l_10;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_10217bee;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            in_edi = l_10;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_10217bf0;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            in_edi = l_10;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_10217bf7;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            in_edi = l_10;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_10217bfb;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            in_edi = l_10;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_10217c02;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            in_edi = l_10;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_10217c09;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            in_edi = l_10;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_10217c0e;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            in_edi = l_10;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_10217c21;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            in_edi = l_10;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_10217c3a;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            in_edi = l_10;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_10217c40;
        default:
            break;
    }
E_10217a40:;
    self->f_4c = (uint16_t)0u;
    self->f_14 = (uint16_t)0u;
    self->f_4e = (uint16_t)1u;
    self->f_28 = (uint16_t)0u;
    self->f_2a = (uint16_t)0x1f4u;
    self->f_2c = (uint16_t)0xc8u;
    self->f_2e = (uint16_t)0x14u;
    self->f_30 = (uint16_t)0x3cu;
    self->f_32 = (uint16_t)8u;
    self->f_34 = (uint16_t)0x14u;
    self->f_36 = (uint16_t)0xau;
    self->f_38 = (uint16_t)0x14u;
    self->f_44 = (uint16_t)0xau;
    self->f_46 = (uint16_t)0x19u;
    self->f_48 = (uint16_t)0xfu;
    self->f_26 = (uint16_t)0xau;
    self->f_3a = (uint16_t)0x14u;
    self->f_3c = (uint16_t)0x14u;
    self->f_3e = (uint16_t)0xau;
    self->f_40 = (uint16_t)0xau;
    self->f_42 = (uint16_t)0xfu;
    self->f_22 = (uint16_t)0u;
    self->f_24 = (uint16_t)0u;
    self->f_258 = (uint16_t)0u;
    self->f_348 = (uint16_t)0u;
    self->f_34a = (uint16_t)0u;
    self->f_36c = 0xffffffffu;
    self->f_370 = 0u;
    self->f_374 = 0u;
    self->f_378 = 0u;
    self->f_18 = 0u;
    self->f_1c = (uint16_t)0u;
    self->f_20 = (uint8_t)0u;
    self->f_4a = (uint8_t)1u;
    self->f_2a8 = 0u;
    self->f_2c2 = (uint16_t)0u;
    self->f_344 = 0u;
    eax = 0xau;
    edx = 0xfu;
    ebp = 0x20u;
    edi = (uintptr_t)(&self->p_2c4);
L_10217b1c:;
E_10217b1c:;
    if ((*((uint32_t *)edi)) == 0u)
    {
        ecx = *((uint32_t *)edi);
    }
    else
    {
        ecx = *((uint32_t *)edi);
    E_10217b22:;
        *out_eax = (uintptr_t)(*((struct o_10009710_1 **)ecx));
        *out_edx = edx;
        t1 = *((struct o_10009710_1 **)ecx);
        t2 = XI_CALL_AT(-16, (uintptr_t)t1->f_c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_10009710_1 **)ecx), (uintptr_t)1u);
        t3 = (*out_ecx);
        t4 = (*out_edx);
        eax = t2;
        ecx = t3;
        edx = t4;
    }
E_10217b29:;
    *out_eax = eax;
    t5 = (uint32_t)(XI_AT(-24) Allocator_Generic(XI_ROOM(0x6b4u), out_eax, out_ecx, out_edx));
    t6 = (*out_ecx);
    t7 = (uint32_t)(*out_edx);
    if (t5 == 0u)
    {
        ecx = t6;
        edx = t7;
    E_10217b5e:;
        eax = 0u;
    }
    else
    {
        eax = t5;
        edx = t7;
    E_10217b3a:;
        *out_eax = (uintptr_t)((struct o_1014ef20_v23 *)eax);
        *out_edx = edx;
        t8 = XiTextInputContext_ctor(-52, (uintptr_t)((struct o_1014ef20_v23 *)eax), (uintptr_t)c_102176d0, (uintptr_t)(&g_103d3c84), 0x14au, 0x3cu, 0x78u, 8u, 0x96u, (uintptr_t)self, 0u, out_eax, out_ecx);
        t9 = (*out_ecx);
        t10 = (*out_edx);
        eax = t8;
        ecx = t9;
        edx = t10;
    }
E_10217b60:;
    ((struct o_10028640_v19 *)edi)->f_0 = eax;
    if (ebp != 1u)
    {
        ebp = ebp - 1u;
        edi = (uintptr_t)(&((struct o_10028640_v19 *)edi)->p_4);
        goto L_10217b1c;
    }
E_10217b68:;
    g_10664550 = (uint8_t)0u;
    g_1066469b = (uint8_t)0xffu;
    *out_eax = eax;
    *out_edx = edx;
    t11 = (FDtXiRequestGmParam(out_eax, out_ecx), (*out_eax));
    t12 = (*out_edx);
    *out_ebx = 0u;
    *out_edx = t12;
    *out_eax = CTkMenuMng_CreateDrawMenu(-32, 0x0u, (uintptr_t)(&g_10621838), (uintptr_t)(&g_10385d64), 1u, 0u, edi, esi, zf, in_ebx, edi, esi, (uintptr_t)(&g_10385d64), 1u, 0u, out_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, (uintptr_t)(&g_10385d64), 1u, 0u);
    t13 = (*out_edx);
    if (g_104e170c == 0)
    {
        edx = t13;
        goto L_10217bc5;
    }
    ecx = (uintptr_t)g_104e170c;
    edx = t13;
E_10217b96:;
    if (((struct o_10217a40_v270 *)ecx)->f_8e8 == 4u)
    {
        eax = ((struct o_10217a40_v270 *)ecx)->f_8e8;
        goto L_10217bba;
    }
    eax = ((struct o_10217a40_v270 *)ecx)->f_8e8;
E_10217ba1:;
    if (eax == 5u)
    {
        goto L_10217bba;
    }
E_10217ba6:;
    if (eax != 7u)
    {
        goto L_10217c40;
    }
E_10217baf:;
    *out_eax = (FDtBrowser_ResetAll(-24, (uintptr_t)((struct o_10217a40_v275 *)ecx), 0u, eax, ebp, 0u, edx, esi, out_eax, out_ecx, out_edx), (uint32_t)(*out_eax));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_10217bba:;
E_10217bba:;
    *out_eax = FDtBrowser_ResetHist(-24, (uintptr_t)((struct o_10217a40_v288 *)ecx), 0u, eax, ebp, 0u, edi, edx, esi, out_eax, out_ecx, out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_10217bc5:;
E_10217bc5:;
    if (((int8_t)((struct o_10001240_v326 *)g_10456a28)->f_18_1) >= 0)
    {
        eax = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
        ecx = g_10456a28;
        edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_10001240_v326 *)g_10456a28)->f_18_1;
        goto L_10217beb;
    }
    eax = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
    ecx = g_10456a28;
    edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_10001240_v326 *)g_10456a28)->f_18_1;
E_10217bda:;
    if (eax == 2u)
    {
        goto L_10217be4;
    }
E_10217bdf:;
    if (eax != 3u)
    {
        cf = (uint32_t)eax < 3u;
        zf = eax == 3u;
        goto L_10217bee;
    }
L_10217be4:;
E_10217be4:;
    eax = 1u;
L_10217bf0:;
E_10217bf0:;
    switch ((uint32_t)eax)
    {
        case 0:
            goto L_10217bf7;
        case 1:
            goto L_10217bfb;
        case 2:
            goto L_10217c02;
        case 3:
            goto L_10217c09;
        default:
            XI_TRAP(0x217bf0u, "switch");
    }
    return;
L_10217beb:;
E_10217beb:;
    cf = (uint32_t)eax < 3u;
    zf = eax == 3u;
L_10217bee:;
E_10217bee:;
    if (!cf && !zf)
    {
        esi = 1u;
        goto L_10217c0e;
    }
    goto L_10217bf0;
L_10217bf7:;
E_10217bf7:;
    esi = 0u;
L_10217c0e:;
E_10217c0e:;
    *out_eax = eax;
    t15 = (uint32_t)(XI_AT(-24) Allocator_Generic(XI_ROOM(0x904u), out_eax, out_ecx, out_edx));
    t16 = (uint32_t)(*out_ecx);
    t17 = (uint32_t)(*out_edx);
    if (t15 == 0u)
    {
        goto L_10217c3a;
    }
    eax = t15;
    ecx = t16;
    edx = t17;
    edi = t15;
E_10217c21:;
    *out_eax = eax;
    *out_edx = edx;
    t18 = FDtXiGetGmNoticeFile();
    t19 = (*out_edx);
    t20 = ((XI_AT(-32) FaqWndMainW_OpenWindow_step_ctor((struct o_10112bd0_0 *)((struct o_10217a40_v323 *)edi), esi, 0u, t18, (struct o_1010a270_0 *)esi, out_eax, out_ecx, out_edx, &pnx_callee_esi)), ((struct o_10217a40_v323 *)(*out_eax)));
    g_104e170c = (struct o_101133c0_v0 *)t20;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_10217bfb:;
E_10217bfb:;
    esi = 1u;
    goto L_10217c0e;
L_10217c02:;
E_10217c02:;
    esi = 2u;
    goto L_10217c0e;
L_10217c09:;
E_10217c09:;
    esi = 3u;
    goto L_10217c0e;
L_10217c3a:;
E_10217c3a:;
    g_104e170c = 0;
L_10217c40:;
E_10217c40:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
}

#undef FDtBrowser_ResetHist
#undef FDtBrowser_ResetAll
#undef CTkMenuMng_CreateDrawMenu
#undef XiTextInputContext_ctor
#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FaqWndMainW_OpenWindow(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) (XI_SP(a11) FaqWndMainW_OpenWindow(((a0) == 0x10217b1cu ? 1u : (a0) == 0x10217b22u ? 2u : (a0) == 0x10217b29u ? 3u : (a0) == 0x10217b3au ? 4u : (a0) == 0x10217b5eu ? 5u : (a0) == 0x10217b60u ? 6u : (a0) == 0x10217b68u ? 7u : (a0) == 0x10217b96u ? 8u : (a0) == 0x10217ba1u ? 9u : (a0) == 0x10217ba6u ? 10u : (a0) == 0x10217bafu ? 11u : (a0) == 0x10217bbau ? 12u : (a0) == 0x10217bc5u ? 13u : (a0) == 0x10217bdau ? 14u : (a0) == 0x10217bdfu ? 15u : (a0) == 0x10217be4u ? 16u : (a0) == 0x10217bebu ? 17u : (a0) == 0x10217beeu ? 18u : (a0) == 0x10217bf0u ? 19u : (a0) == 0x10217bf7u ? 20u : (a0) == 0x10217bfbu ? 21u : (a0) == 0x10217c02u ? 22u : (a0) == 0x10217c09u ? 23u : (a0) == 0x10217c0eu ? 24u : (a0) == 0x10217c21u ? 25u : (a0) == 0x10217c3au ? 26u : (a0) == 0x10217c40u ? 27u : 0u), (struct o_10217a40_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (a9), (struct o_10217a40_1 *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18)))
