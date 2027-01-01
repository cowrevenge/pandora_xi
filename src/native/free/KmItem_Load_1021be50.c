/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021be50 */
#define XI_TYPED
#include "KmItem_Load_1021be50.h"
#include "FaqHelp_Reset_1021d270.h"
#include "FsUserData_dtor_101b9a00.h"

/* not converted yet: TextInputFiles_DatEntryCtor */
#ifdef XI_JUDGE32
#include "TextInputFiles_DatEntryCtor_101b9880.h"
#define TextInputFiles_DatEntryCtor(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(TextInputFiles_DatEntryCtor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#else
extern uintptr_t TextInputFiles_DatEntryCtor(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
/* not converted yet: FsUserData_load */
#ifdef XI_JUDGE32
#include "FsUserData_load_101b9bc0.h"
#ifdef XI_STACK
#define FsUserData_load(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a19, a20, a21, a22, a23, a24, a25) ((uintptr_t)(uint32_t)(FsUserData_load)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25)))
#else
#define FsUserData_load(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a19, a20, a21, a22, a23, a24, a25) ((uintptr_t)(uint32_t)(FsUserData_load)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25)))
#endif
#else
extern uintptr_t FsUserData_load(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define FsUserData_load(sp, ...) (FsUserData_load)(__VA_ARGS__)
#endif
/* not converted yet: FaqHelp_LoadFromId */
#ifdef XI_JUDGE32
#include "FaqHelp_LoadFromId_1021d2d0.h"
#ifdef XI_STACK
#define FaqHelp_LoadFromId(sp, a0, a1, a2, a3, a4, a5, a7, a8) ((uintptr_t)(uint32_t)(FaqHelp_LoadFromId)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#else
#define FaqHelp_LoadFromId(sp, a0, a1, a2, a3, a4, a5, a7, a8) ((uintptr_t)(uint32_t)(FaqHelp_LoadFromId)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#endif
#else
extern uintptr_t FaqHelp_LoadFromId(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define FaqHelp_LoadFromId(sp, ...) (FaqHelp_LoadFromId)(__VA_ARGS__)
#endif
uint32_t KmItem_Load(uint32_t pnx_entry, struct o_1021be50_1 *self, uintptr_t arg1, uint32_t in_af, uint32_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, struct o_1021be50_15 *machine_ebp, struct o_1021be50_1 *machine_ebx, struct o_10001e70_v187 *machine_edi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_11b8 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-4536)))
#define l_11b4 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-4532)))
#define l_11b0 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-4528)))
#define l_11ac (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-4524)))
#define l_11a8 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-4520)))
#define l_11a4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4516)))
#define l_11a0 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-4512)))
#define l_119c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-4508)))
#define l_1198 (*(struct o_n18376 *)(uintptr_t)(xi_my + (-4504)))
#define l_1078 ((uint8_t *)(uintptr_t)(xi_my + (-4216)))
#define l_1074 (*(struct o_1021be50_25 *)(uintptr_t)(xi_my + (-4212)))
#define l_644 (*(struct o_10001e70_v187 *)(uintptr_t)(xi_my + (-1604)))
#else
    struct o_10010020_4 l_11b8;
    struct o_10010020_4 l_11b4;
    struct o_10010020_4 l_11b0;
    struct o_10010020_4 l_11ac;
    struct o_10010020_4 l_11a8;
    struct o_100013c0_t3 l_11a4;
    struct o_10010020_4 l_11a0;
    struct o_10010020_4 l_119c;
    struct o_n18376 l_1198;
    uint8_t l_1078[4];
    struct o_1021be50_25 l_1074;
    struct o_10001e70_v187 l_644;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_119c;
    uintptr_t loc_11a0;
    uint32_t loc_11a4;
    uintptr_t loc_11a8;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            ecx = (uintptr_t)((struct o_1021be50_23 *)(*out_ecx));
            in_edx = (*out_edx);
            self = machine_ebx;
            in_ebp = (uintptr_t)machine_ebp;
            in_esi = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            in_ebx = l_119c.f_0;
            *out_ebx = l_119c.f_0;
            goto E_1021be6c;
        case 2:
            ecx = (uintptr_t)((struct o_1021be50_23 *)(*out_ecx));
            in_edx = (*out_edx);
            self = machine_ebx;
            in_ebp = (uintptr_t)machine_ebp;
            in_esi = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            in_ebx = l_119c.f_0;
            *out_ebx = l_119c.f_0;
            goto E_1021be75;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1021be50_23 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            in_ebp = (uintptr_t)machine_ebp;
            in_esi = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            loc_11a8 = l_11a8.f_0;
            loc_11a4 = l_11a4.f_0;
            loc_11a0 = l_11a0.f_0;
            goto E_1021beaa;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1021be50_23 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_11a8.f_0;
            in_esi = l_11a4.f_0;
            in_ebp = l_11a0.f_0;
            *out_ebp = l_11a0.f_0;
            *out_edi = l_11a8.f_0;
            *out_esi = l_11a4.f_0;
            goto E_1021bebc;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1021be50_23 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_11a8.f_0;
            in_esi = l_11a4.f_0;
            in_ebp = l_11a0.f_0;
            *out_ebp = l_11a0.f_0;
            *out_edi = l_11a8.f_0;
            *out_esi = l_11a4.f_0;
            goto E_1021becc;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1021be50_23 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_11a8.f_0;
            in_esi = l_11a4.f_0;
            in_ebp = l_11a0.f_0;
            *out_ebp = l_11a0.f_0;
            *out_edi = l_11a8.f_0;
            *out_esi = l_11a4.f_0;
            goto E_1021bed1;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1021be50_23 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_11a8.f_0;
            in_esi = l_11a4.f_0;
            in_ebp = l_11a0.f_0;
            *out_ebp = l_11a0.f_0;
            *out_edi = l_11a8.f_0;
            *out_esi = l_11a4.f_0;
            goto E_1021beee;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1021be50_23 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_11a8 = l_11a8.f_0;
            loc_11a4 = l_11a4.f_0;
            loc_11a0 = l_11a0.f_0;
            goto E_1021befa;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1021be50_23 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_11a8 = l_11a8.f_0;
            loc_11a4 = l_11a4.f_0;
            loc_11a0 = l_11a0.f_0;
            goto E_1021bf08;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1021be50_23 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_11a8 = l_11a8.f_0;
            loc_11a4 = l_11a4.f_0;
            loc_11a0 = l_11a0.f_0;
            goto E_1021bf15;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1021be50_23 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1021bf1a;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1021be50_23 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1021bf27;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1021be50_23 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_ebp = (uintptr_t)machine_ebp;
            in_esi = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            loc_11a8 = l_11a8.f_0;
            loc_11a4 = l_11a4.f_0;
            loc_11a0 = l_11a0.f_0;
            goto E_1021bf3f;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1021be50_23 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_ebp = (uintptr_t)machine_ebp;
            in_esi = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            loc_119c = l_119c.f_0;
            goto E_1021bf48;
        default:
            break;
    }
    l_119c.f_0 = in_ebx;
    if (arg1 == 0)
    {
        eax = arg1;
        loc_119c = in_ebx;
        goto L_1021bf48;
    }
E_1021be6c:;
    if ((*((uint8_t *)arg1)) == 0u)
    {
        eax = arg1;
        loc_119c = in_ebx;
        goto L_1021bf48;
    }
E_1021be75:;
    l_11a0.f_0 = 1u;
    l_11a4.f_0 = 0u;
    l_11a8.f_0 = 0u;
    l_11ac.f_0 = 0x1078u;
    l_11b0.f_0 = (uintptr_t)(l_1078);
    l_11b4.f_0 = arg1;
    l_11b8.f_0 = (uintptr_t)(&g_10780208);
    *out_eax = arg1;
    *out_edx = in_edx;
    t1 = ((uint32_t)TextInputFiles_DatEntryCtor((uintptr_t)(&l_1198), 0x1078u, 0u, 0u, 1u, (uintptr_t)(&g_10780208), arg1, (uintptr_t)(l_1078), out_edx));
    t2 = (*out_edx);
    l_11a0.f_0 = 0u;
    *out_edx = t2;
    {
        pnx_callee_eax = (*out_eax);
        t3 = FsUserData_load(-4516, 0x0u, (uintptr_t)(&l_1198), 0u, in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    }
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if (((uint8_t)t3) == 0u)
    {
        eax = t3;
        edx = t5;
        goto L_1021bf3f;
    }
    ecx = t4;
E_1021beaa:;
    l_11a0.f_0 = in_ebp;
    l_11a4.f_0 = in_esi;
    l_11a8.f_0 = in_edi;
    eax = 0u;
    edx = (uintptr_t)(&l_1074);
    ebp = (uintptr_t)(&self->a_804[0]);
L_1021bebc:;
E_1021bebc:;
    t6 = l_1078[(int32_t)((uint32_t)eax)];
    self->a_18[(int32_t)((uint32_t)eax)] = (uint8_t)((uint8_t)t6);
    if (((uint8_t)t6) > 0x51u)
    {
    E_1021becc:;
        self->a_18[(int32_t)((uint32_t)eax)] = (uint8_t)0u;
    }
E_1021bed1:;
    esi = (uintptr_t)((struct o_1021bcc0_v10 *)edx);
    edi = (uintptr_t)((struct o_1021bcc0_v9 *)ebp);
    ecx = 0xa2u;
    while ((uint32_t)ecx)
    {
        ((struct o_10002780_0 *)edi)->f_0 = ((struct o_10004ed0_0 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    if (((int32_t)((uint32_t)eax + 1u)) < 4)
    {
        eax = (uint32_t)eax + 1u;
        edx = (uintptr_t)((((struct o_1021bcc0_v10 *)edx) + (1)));
        ebp = (uintptr_t)((((struct o_1021bcc0_v9 *)ebp) + (1)));
        goto L_1021bebc;
    }
    eax = (uint32_t)eax + 1u;
    edx = (uintptr_t)((((struct o_1021bcc0_v10 *)edx) + (1)));
E_1021beee:;
    ebx = (uintptr_t)(&self->a_6c[0]);
    esi = 0u;
    edi = (uintptr_t)(&l_644);
    loc_11a0 = in_ebp;
    loc_11a4 = in_esi;
    loc_11a8 = in_edi;
L_1021befa:;
E_1021befa:;
    if (((uint16_t)((uint32_t)esi)) != (*((uint8_t *)edi)))
    {
        eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)edi));
        ecx = (uintptr_t)((struct o_1021be50_23 *)ebx);
        edx = ((uint32_t)edx & 0xffff0000u) | (*((uint8_t *)edi));
    E_1021bf15:;
        *out_eax = eax;
        *out_edx = edx;
        t10 = (FaqHelp_Reset((struct o_1021d270_0 *)ecx, ecx, &pnx_callee_eax, out_edx), pnx_callee_eax);
        t11 = (*out_edx);
        eax = t10;
        edx = t11;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)edi));
        ecx = (uintptr_t)((struct o_1021be50_23 *)ebx);
        edx = ((uint32_t)edx & 0xffff0000u) | (*((uint8_t *)edi));
    E_1021bf08:;
        l_11ac.f_0 = eax;
        t7 = ((uint32_t)eax & 0xffff0000u) | ((struct o_1007b710_v97 *)edi)->f_2;
        l_11b0.f_0 = t7;
        *out_eax = t7;
        *out_edx = edx;
        t8 = FaqHelp_LoadFromId(-4532, (uintptr_t)((struct o_1021be50_23 *)ecx), t7, eax, (*out_edi), (*out_edx), (uint32_t)(*out_esi), &pnx_callee_eax, out_edx);
        t9 = (*out_edx);
        eax = t8;
        edx = t9;
    }
E_1021bf1a:;
    if (((uint16_t)(((uint32_t)esi) + 1u)) < 0x51u)
    {
        ebx = (uint32_t)ebx + 0x18u;
        esi = ((uint32_t)esi) + 1u;
        edi = (uint32_t)edi + 0x14u;
        loc_11a0 = l_11a0.f_0;
        loc_11a4 = l_11a4.f_0;
        loc_11a8 = l_11a8.f_0;
        goto L_1021befa;
    }
E_1021bf27:;
    *out_eax = eax;
    t12 = (uint32_t)FsUserData_dtor((struct o_10002780_0 *)(&l_1198));
    *out_ebx = l_119c.f_0;
    *out_esi = l_11a4.f_0;
    *out_edi = l_11a8.f_0;
    *out_ebp = l_11a0.f_0;
    return (t12 & 0xffffff00u) | 1u;
L_1021bf3f:;
E_1021bf3f:;
    *out_eax = eax;
    t13 = FsUserData_dtor((struct o_10002780_0 *)(&l_1198));
    eax = t13;
    loc_119c = l_119c.f_0;
L_1021bf48:;
E_1021bf48:;
    *out_ebx = loc_119c;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uint32_t)eax & 0xffffff00u;
}

#undef TextInputFiles_DatEntryCtor
#undef FsUserData_load
#undef FaqHelp_LoadFromId
#undef l_1074
#undef l_1078
#undef l_1198
#undef l_119c
#undef l_11a0
#undef l_11a4
#undef l_11a8
#undef l_11ac
#undef l_11b0
#undef l_11b4
#undef l_11b8
#undef l_644

/* the judge's shim includes this file and calls it with 32-bit words */
#define KmItem_Load(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26) (XI_SP(a19) KmItem_Load(((a0) == 0x1021be6cu ? 1u : (a0) == 0x1021be75u ? 2u : (a0) == 0x1021beaau ? 3u : (a0) == 0x1021bebcu ? 4u : (a0) == 0x1021beccu ? 5u : (a0) == 0x1021bed1u ? 6u : (a0) == 0x1021beeeu ? 7u : (a0) == 0x1021befau ? 8u : (a0) == 0x1021bf08u ? 9u : (a0) == 0x1021bf15u ? 10u : (a0) == 0x1021bf1au ? 11u : (a0) == 0x1021bf27u ? 12u : (a0) == 0x1021bf3fu ? 13u : (a0) == 0x1021bf48u ? 14u : 0u), (struct o_1021be50_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (a12), (a13), (a14), (struct o_1021be50_15 *)(uintptr_t)(a15), (struct o_1021be50_1 *)(uintptr_t)(a16), (struct o_10001e70_v187 *)(uintptr_t)(a17), (a18), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26)))
