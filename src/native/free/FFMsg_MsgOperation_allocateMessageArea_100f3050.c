/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f3050 */
#define XI_TYPED
#include "FFMsg_MsgOperation_allocateMessageArea_100f3050.h"
#include "fn_10312fd6_10312fd6.h"
#include "sqPlayOnlineMessageCreateBody_1031039e.h"

/* not converted yet: FFPMsg_Ctrl_GetMessageTitle */
#ifdef XI_JUDGE32
#include "FFPMsg_Ctrl_GetMessageTitle_100f28d0.h"
#ifdef XI_STACK
#define FFPMsg_Ctrl_GetMessageTitle(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12) ((uintptr_t)(uint32_t)(FFPMsg_Ctrl_GetMessageTitle)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12)))
#else
#define FFPMsg_Ctrl_GetMessageTitle(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12) ((uintptr_t)(uint32_t)(FFPMsg_Ctrl_GetMessageTitle)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12)))
#endif
#else
extern uintptr_t FFPMsg_Ctrl_GetMessageTitle(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define FFPMsg_Ctrl_GetMessageTitle(sp, ...) (FFPMsg_Ctrl_GetMessageTitle)(__VA_ARGS__)
#endif
/* not converted yet: FFPMsg_Ctrl_GetMessageBody */
#ifdef XI_JUDGE32
#include "FFPMsg_Ctrl_GetMessageBody_100f2990.h"
#define FFPMsg_Ctrl_GetMessageBody(a0, a1, a2) ((uintptr_t)(uint32_t)(FFPMsg_Ctrl_GetMessageBody)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2)))
#else
extern uintptr_t FFPMsg_Ctrl_GetMessageBody(uintptr_t, uintptr_t, uintptr_t);
#endif
/* not converted yet: fn_10312eed */
#ifdef XI_JUDGE32
#include "fn_10312eed_10312eed.h"
#ifdef XI_STACK
#define fn_10312eed(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11) ((uintptr_t)(uint32_t)(fn_10312eed)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#else
#define fn_10312eed(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11) ((uintptr_t)(uint32_t)(fn_10312eed)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#endif
#else
extern uintptr_t fn_10312eed(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define fn_10312eed(sp, ...) (fn_10312eed)(__VA_ARGS__)
#endif
uintptr_t FFMsg_MsgOperation_allocateMessageArea(uint32_t pnx_entry, uintptr_t self, uintptr_t arg4, uint32_t arg5, struct o_10004f10_18 *arg1, struct o_10004f10_18 *arg2, uint32_t arg3, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_ebp, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    uintptr_t l_4;
#endif
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t af;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ebp = in_ebp;
    uintptr_t ecx;
    uintptr_t edi = in_edi;
    uintptr_t edx;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    void *t8;
    uintptr_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100f306c;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100f3072;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100f307b;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100f3080;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100f3085;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100f309a;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100f30a5;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100f30ad;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100f30b9;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100f30bb;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100f30bf;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100f30c4;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100f30c5;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100f30cb;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100f30d3;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100f30e5;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100f30f2;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100f30f4;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100f30fd;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100f310f;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100f3113;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100f3124;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100f312b;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100f3140;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100f314d;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100f3165;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100f3169;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100f316d;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100f316f;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100f3173;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100f3177;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100f317b;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100f317d;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100f318c;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100f319a;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100f31a0;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100f31a9;
        default:
            break;
    }
E_100f3050:;
    if (((struct o_100f3050_1 *)self)->f_9c == 0)
    {
        ecx = self;
        edx = in_edx;
    }
    else
    {
        eax = ((struct o_100f3050_1 *)self)->f_9c;
    E_100f306c:;
        *out_ebx = 0u;
        *out_eax = ((uint32_t)fn_10312eed(-24, self, eax, ebp, 0u, edi, in_edx, 0u, 0u, out_eax, out_ecx, out_edx));
        t1 = (*out_ecx);
        t2 = (*out_edx);
        ecx = t1;
        edx = t2;
    E_100f3072:;
        ((struct o_100f3050_1 *)self)->f_9c = 0u;
    }
E_100f307b:;
    if (((int32_t)((uint16_t)arg5)) <= 50)
    {
        ebp = (uint16_t)arg5;
    }
    else
    {
    E_100f3080:;
        ebp = 0x32u;
    }
E_100f3085:;
    ((struct o_100f3050_1 *)self)->f_98 = 0x50u;
    ((struct o_100f3050_1 *)self)->f_bc = 0u;
    if (((int32_t)ebp) >= 50)
    {
    E_100f30a5:;
        if (arg1 == 0)
        {
        E_100f30b9:;
            ecx = 0u;
        }
        else
        {
        E_100f30ad:;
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
            ecx = (~((uint32_t)ecx)) - 1u;
        }
    E_100f30bb:;
        if (((int32_t)ecx) <= ((int32_t)ebp))
        {
        E_100f30c4:;
            ecx = (uint32_t)ecx + 1u;
        }
        else
        {
        E_100f30bf:;
            ecx = (uint32_t)ebp + 1u;
        }
    E_100f30c5:;
        ((struct o_100f3050_1 *)self)->f_bc = ecx;
    }
    else
    {
    E_100f309a:;
        ((struct o_100f3050_1 *)self)->f_bc = (uint32_t)((uint32_t)ebp + 1u);
    }
E_100f30cb:;
    if (arg2 == 0)
    {
        goto L_100f30f2;
    }
E_100f30d3:;
    edi = (uintptr_t)arg2;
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
    if (((int32_t)((~((uint32_t)ecx)) - 1u)) <= 300)
    {
        ecx = (~((uint32_t)ecx)) - 1u;
        goto L_100f30f4;
    }
    ecx = (~((uint32_t)ecx)) - 1u;
E_100f30e5:;
    eax = (uint32_t)((struct o_100f3050_1 *)self)->f_bc + 0x12du;
L_100f30fd:;
E_100f30fd:;
    ((struct o_100f3050_1 *)self)->f_bc = eax;
    if (arg3 == 0u)
    {
        goto L_100f3124;
    }
E_100f310f:;
    if (arg4 == 0)
    {
        goto L_100f3124;
    }
E_100f3113:;
    ((struct o_100f3050_1 *)self)->f_c4 = (uint8_t)1u;
    ((struct o_100f3050_1 *)self)->f_bc = (uint32_t)((uint32_t)arg4 + (uint32_t)eax);
L_100f312b:;
E_100f312b:;
    t3 = (uint32_t)((struct o_100f3050_1 *)self)->f_bc + 0x58u;
    ((struct o_100f3050_1 *)self)->f_98 = t3;
    *out_eax = t3;
    t4 = (XI_AT(-24) fn_10312fd6(t3, out_ecx));
    eax = t4;
E_100f3140:;
    ((struct o_100f3050_1 *)self)->f_9c = eax;
    if (eax != 0)
    {
    E_100f314d:;
        t5 = (((uint32_t)eax + 7u) & 0xffffff00u) | (((uint32_t)eax + 7u) & 0xf8u);
        ((struct o_100f3050_1 *)self)->f_a0 = t5;
        ((struct o_100f3050_1 *)self)->f_a4 = (uint32_t)((uint32_t)t5 + 0x48u);
        if (arg3 == 0u)
        {
            eax = (uint32_t)t5 + 0x48u;
            goto L_100f316d;
        }
        eax = (uint32_t)t5 + 0x48u;
    E_100f3165:;
        if (arg4 == 0)
        {
            goto L_100f316d;
        }
    E_100f3169:;
        edx = arg3;
    L_100f316f:;
    E_100f316f:;
        if (arg3 == 0u)
        {
            goto L_100f317b;
        }
    E_100f3173:;
        if (arg4 == 0)
        {
            goto L_100f317b;
        }
    E_100f3177:;
        ecx = arg4;
    L_100f317d:;
    E_100f317d:;
        *out_ebx = arg4;
        *out_eax = eax;
        t6 = FFPMsg_Ctrl_GetMessageBody((uintptr_t)arg2, 0u, (uintptr_t)arg2);
        t7 = (*out_edx);
        eax = t6;
        edx = t7;
    E_100f318c:;
        *out_eax = (uintptr_t)arg1;
        *out_edx = edx;
        t8 = ((struct o_100f3050_1 *)self)->f_0;
        t9 = FFPMsg_Ctrl_GetMessageTitle(-44, 0x0u, (uintptr_t)t8, (uintptr_t)arg1, ebp, eax, in_ebx, (uintptr_t)t8, edx, in_esi, ebp, &pnx_callee_ebx, &pnx_callee_esi);
        t10 = (uintptr_t)((void *)(*out_ecx));
        t11 = (*out_edx);
        eax = t9;
        ecx = t10;
        edx = t11;
    E_100f319a:;
        *out_eax = eax;
        t12 = (sqPlayOnlineMessageCreateBody(((void *)(*out_ecx)), edx), 0u);
        eax = t12;
    E_100f31a0:;
        ((struct o_100f3050_1 *)self)->f_bc = eax;
    }
E_100f31a9:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return ((struct o_100f3050_1 *)self)->f_9c;
L_100f30f2:;
E_100f30f2:;
    ecx = 0u;
L_100f30f4:;
E_100f30f4:;
    eax = ((uint32_t)ecx + (uint32_t)((struct o_100f3050_1 *)self)->f_bc) + 1u;
    ecx = (uint32_t)ecx + 1u;
    goto L_100f30fd;
L_100f3124:;
E_100f3124:;
    ((struct o_100f3050_1 *)self)->f_c4 = (uint8_t)0u;
    goto L_100f312b;
L_100f316d:;
E_100f316d:;
    edx = 0u;
    goto L_100f316f;
L_100f317b:;
E_100f317b:;
    ecx = 0u;
    goto L_100f317d;
    return eax;
}

#undef FFPMsg_Ctrl_GetMessageTitle
#undef FFPMsg_Ctrl_GetMessageBody
#undef fn_10312eed
#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFMsg_MsgOperation_allocateMessageArea(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28, a29) ((uint32_t)(uintptr_t)(XI_SP(a22) FFMsg_MsgOperation_allocateMessageArea(((a0) == 0x100f306cu ? 1u : (a0) == 0x100f3072u ? 2u : (a0) == 0x100f307bu ? 3u : (a0) == 0x100f3080u ? 4u : (a0) == 0x100f3085u ? 5u : (a0) == 0x100f309au ? 6u : (a0) == 0x100f30a5u ? 7u : (a0) == 0x100f30adu ? 8u : (a0) == 0x100f30b9u ? 9u : (a0) == 0x100f30bbu ? 10u : (a0) == 0x100f30bfu ? 11u : (a0) == 0x100f30c4u ? 12u : (a0) == 0x100f30c5u ? 13u : (a0) == 0x100f30cbu ? 14u : (a0) == 0x100f30d3u ? 15u : (a0) == 0x100f30e5u ? 16u : (a0) == 0x100f30f2u ? 17u : (a0) == 0x100f30f4u ? 18u : (a0) == 0x100f30fdu ? 19u : (a0) == 0x100f310fu ? 20u : (a0) == 0x100f3113u ? 21u : (a0) == 0x100f3124u ? 22u : (a0) == 0x100f312bu ? 23u : (a0) == 0x100f3140u ? 24u : (a0) == 0x100f314du ? 25u : (a0) == 0x100f3165u ? 26u : (a0) == 0x100f3169u ? 27u : (a0) == 0x100f316du ? 28u : (a0) == 0x100f316fu ? 29u : (a0) == 0x100f3173u ? 30u : (a0) == 0x100f3177u ? 31u : (a0) == 0x100f317bu ? 32u : (a0) == 0x100f317du ? 33u : (a0) == 0x100f318cu ? 34u : (a0) == 0x100f319au ? 35u : (a0) == 0x100f31a0u ? 36u : (a0) == 0x100f31a9u ? 37u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (struct o_10004f10_18 *)(uintptr_t)(a4), (struct o_10004f10_18 *)(uintptr_t)(a5), (a6), (a7), (a8), (a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (a15), (a16), (a17), (a18), (uintptr_t)(uintptr_t)(a19), (uintptr_t)(uintptr_t)(a20), (uintptr_t)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26), (uintptr_t *)(uintptr_t)(a27), (uintptr_t *)(uintptr_t)(a28), (uintptr_t *)(uintptr_t)(a29))))
