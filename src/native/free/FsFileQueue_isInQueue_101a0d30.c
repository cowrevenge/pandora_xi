/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a0d30 */
#define XI_TYPED
#include "FsFileQueue_isInQueue_101a0d30.h"

/* not converted yet: TextInputFiles_ReleaseSemaphoreAt4 */
#ifdef XI_JUDGE32
#include "TextInputFiles_ReleaseSemaphoreAt4_101b9530.h"
#define TextInputFiles_ReleaseSemaphoreAt4(a0, a1) ((uintptr_t)(uint32_t)(TextInputFiles_ReleaseSemaphoreAt4)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1)))
#else
extern uintptr_t TextInputFiles_ReleaseSemaphoreAt4(uintptr_t, uintptr_t);
#endif
/* not converted yet: Event_Wait */
#ifdef XI_JUDGE32
#include "Event_Wait_101b9550.h"
#define Event_Wait(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(Event_Wait)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t Event_Wait(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
uint32_t FsFileQueue_isInQueue(uint32_t pnx_entry, struct o_101a0d30_1 *self, struct o_101a0d30_2 *arg1, uint32_t in_cf, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, struct o_101a0d30_10 *machine_ebp, uintptr_t machine_ebx, uint32_t machine_edi, struct o_101a0d30_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(uint32_t *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uint32_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uint32_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uint32_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uintptr_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_101a0d30_1 **)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_1007aaf0_v115 **)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_1c;
    uint32_t l_18;
    uint32_t l_14;
    uint32_t l_10;
    uintptr_t l_c;
    struct o_101a0d30_1 *l_8;
    struct o_1007aaf0_v115 *l_4;
#endif
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_4;
    uintptr_t loc_c;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    struct o_1007aaf0_v115 *t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            in_esi = l_10;
            *out_esi = l_10;
            goto E_101a0d41;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            in_esi = l_10;
            *out_esi = l_10;
            goto E_101a0d4a;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            in_edi = l_1c;
            in_ebp = l_18;
            in_ebx = l_14;
            in_esi = l_10;
            loc_c = l_c;
            *out_ebp = l_18;
            *out_ebx = l_14;
            *out_edi = l_1c;
            *out_esi = l_10;
            goto E_101a0d69;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            in_edi = l_1c;
            in_ebp = l_18;
            in_ebx = l_14;
            in_esi = l_10;
            loc_c = l_c;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_18;
            *out_ebx = l_14;
            *out_edi = l_1c;
            *out_esi = l_10;
            goto E_101a0d74;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            in_edi = l_1c;
            in_ebp = l_18;
            in_ebx = l_14;
            in_esi = l_10;
            loc_c = l_c;
            self = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_18;
            *out_ebx = l_14;
            *out_edi = l_1c;
            *out_esi = l_10;
            goto E_101a0d89;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            in_edi = l_1c;
            in_ebp = l_18;
            in_ebx = l_14;
            in_esi = l_10;
            loc_c = l_c;
            self = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_18;
            *out_ebx = l_14;
            *out_edi = l_1c;
            *out_esi = l_10;
            goto E_101a0d8f;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            in_edi = l_1c;
            in_ebp = l_18;
            in_ebx = l_14;
            in_esi = l_10;
            loc_c = l_c;
            self = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_18;
            *out_ebx = l_14;
            *out_edi = l_1c;
            *out_esi = l_10;
            goto E_101a0d97;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            in_edi = l_1c;
            in_ebp = l_18;
            in_ebx = l_14;
            in_esi = l_10;
            loc_c = l_c;
            self = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_18;
            *out_ebx = l_14;
            *out_edi = l_1c;
            *out_esi = l_10;
            goto E_101a0d9b;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            in_edi = l_1c;
            in_ebp = l_18;
            in_ebx = l_14;
            in_esi = l_10;
            loc_c = l_c;
            self = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_18;
            *out_ebx = l_14;
            *out_edi = l_1c;
            *out_esi = l_10;
            goto E_101a0da5;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            in_edi = l_1c;
            in_ebp = l_18;
            in_ebx = l_14;
            in_esi = l_10;
            loc_c = l_c;
            self = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_18;
            *out_ebx = l_14;
            *out_edi = l_1c;
            *out_esi = l_10;
            goto E_101a0daf;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            in_edi = l_1c;
            in_ebp = l_18;
            in_ebx = l_14;
            in_esi = l_10;
            loc_c = l_c;
            self = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_18;
            *out_ebx = l_14;
            *out_edi = l_1c;
            *out_esi = l_10;
            goto E_101a0db3;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            in_edi = l_1c;
            in_ebp = l_18;
            in_ebx = l_14;
            in_esi = l_10;
            loc_c = l_c;
            self = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_18;
            *out_ebx = l_14;
            *out_edi = l_1c;
            *out_esi = l_10;
            goto E_101a0db8;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            in_edi = l_1c;
            in_ebp = l_18;
            in_ebx = l_14;
            in_esi = l_10;
            loc_c = l_c;
            self = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_18;
            *out_ebx = l_14;
            *out_edi = l_1c;
            *out_esi = l_10;
            goto E_101a0dbc;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            in_edi = l_1c;
            in_ebp = l_18;
            in_ebx = l_14;
            in_esi = l_10;
            loc_c = l_c;
            self = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_18;
            *out_ebx = l_14;
            *out_edi = l_1c;
            *out_esi = l_10;
            goto E_101a0dc6;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            in_edi = l_1c;
            in_ebp = l_18;
            in_ebx = l_14;
            in_esi = l_10;
            loc_c = l_c;
            self = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_18;
            *out_ebx = l_14;
            *out_edi = l_1c;
            *out_esi = l_10;
            goto E_101a0dce;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            in_edi = l_1c;
            in_ebp = l_18;
            in_ebx = l_14;
            in_esi = l_10;
            loc_c = l_c;
            self = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_18;
            *out_ebx = l_14;
            *out_edi = l_1c;
            *out_esi = l_10;
            goto E_101a0dd8;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            in_edi = l_1c;
            in_ebp = l_18;
            in_ebx = l_14;
            in_esi = l_10;
            loc_c = l_c;
            self = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_18;
            *out_ebx = l_14;
            *out_edi = l_1c;
            *out_esi = l_10;
            goto E_101a0de0;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            in_edi = l_1c;
            in_ebp = l_18;
            in_ebx = l_14;
            in_esi = l_10;
            loc_c = l_c;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_18;
            *out_ebx = l_14;
            *out_edi = l_1c;
            *out_esi = l_10;
            goto E_101a0de8;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            in_edi = l_1c;
            in_ebp = l_18;
            in_ebx = l_14;
            in_esi = l_10;
            loc_c = l_c;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_18;
            *out_ebx = l_14;
            *out_edi = l_1c;
            *out_esi = l_10;
            goto E_101a0df0;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            in_edi = l_1c;
            in_ebp = l_18;
            in_ebx = l_14;
            in_esi = l_10;
            loc_c = l_c;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_18;
            *out_ebx = l_14;
            *out_edi = l_1c;
            *out_esi = l_10;
            goto E_101a0df2;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            in_edi = l_1c;
            in_ebp = l_18;
            in_ebx = l_14;
            in_esi = l_10;
            loc_c = l_c;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_18;
            *out_ebx = l_14;
            *out_edi = l_1c;
            *out_esi = l_10;
            goto E_101a0dfa;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            in_edi = l_1c;
            in_ebp = l_18;
            in_ebx = l_14;
            in_esi = l_10;
            loc_c = l_c;
            self = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_18;
            *out_ebx = l_14;
            *out_edi = l_1c;
            *out_esi = l_10;
            goto E_101a0dfc;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            in_edi = l_1c;
            in_ebp = l_18;
            in_ebx = l_14;
            in_esi = l_10;
            loc_c = l_c;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_18;
            *out_ebx = l_14;
            *out_edi = l_1c;
            *out_esi = l_10;
            goto E_101a0e04;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            in_edi = l_1c;
            in_ebp = l_18;
            in_ebx = l_14;
            in_esi = l_10;
            loc_c = l_c;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_18;
            *out_ebx = l_14;
            *out_edi = l_1c;
            *out_esi = l_10;
            goto E_101a0e06;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            in_esi = l_10;
            loc_c = l_c;
            loc_4 = (uintptr_t)l_4;
            *out_esi = l_10;
            goto E_101a0e0e;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            in_esi = l_10;
            loc_c = l_c;
            loc_4 = (uintptr_t)l_4;
            *out_esi = l_10;
            goto E_101a0e1c;
        default:
            break;
    }
E_101a0d30:;
    if (self->f_c != 0)
    {
        eax = self->f_c;
        goto L_101a0d4a;
    }
    eax = self->f_c;
E_101a0d41:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uint32_t)eax & 0xffffff00u;
L_101a0d4a:;
E_101a0d4a:;
    *out_eax = eax;
    t1 = Event_Wait((uintptr_t)self->f_1c, 0xffffffffu, out_eax, out_edx);
    t2 = (*out_edx);
    t3 = self->f_14;
    if (self->f_10 == self->f_14)
    {
        eax = t1;
        edx = t2;
        zf = self->f_10 == self->f_14;
    }
    else
    {
        ecx = t3;
        edi = self->f_10;
        loc_c = t3;
    E_101a0d69:;
        t4 = self->f_4;
        loc_4 = (uintptr_t)t4;
    L_101a0d74:;
    E_101a0d74:;
        if (arg1->f_4 != ((struct o_101a0d30_v228 *)loc_4)->a_0[(int32_t)edi].f_4)
        {
            goto L_101a0de8;
        }
        ebx = loc_4;
        ebp = (uintptr_t)(&((struct o_101a0d30_v228 *)loc_4)->a_0[(int32_t)edi]);
    E_101a0d89:;
        eax = (uintptr_t)(&arg1->p_8);
        esi = (uint32_t)ebp + 8u;
    L_101a0d8f:;
    E_101a0d8f:;
        if ((*((uint8_t *)eax)) != (*((uint8_t *)esi)))
        {
            cf = (*((uint8_t *)eax)) < (*((uint8_t *)esi));
            goto L_101a0db3;
        }
        ecx = ((uint32_t)ecx & 0xffffff00u) | (*((uint8_t *)eax));
        ebx = ((uint32_t)ebx & 0xffffff00u) | (*((uint8_t *)eax));
    E_101a0d97:;
        if (((uint8_t)ecx) == 0u)
        {
            goto L_101a0daf;
        }
    E_101a0d9b:;
        if (((struct o_1003e640_0 *)eax)->f_1 != ((struct o_1003e640_0 *)esi)->f_1)
        {
            cf = ((struct o_1003e640_0 *)eax)->f_1 < ((struct o_1003e640_0 *)esi)->f_1;
            goto L_101a0db3;
        }
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_1003e640_0 *)eax)->f_1;
        ebx = ((uint32_t)ebx & 0xffffff00u) | ((struct o_1003e640_0 *)eax)->f_1;
    E_101a0da5:;
        if (((uint8_t)ecx) != 0u)
        {
            eax = (uint32_t)eax + 2u;
            esi = (uint32_t)esi + 2u;
            goto L_101a0d8f;
        }
    L_101a0daf:;
    E_101a0daf:;
        eax = 0u;
    L_101a0db8:;
    E_101a0db8:;
        if (eax != 0)
        {
            goto L_101a0de0;
        }
    E_101a0dbc:;
        if (arg1->f_10c == 0u)
        {
            eax = arg1->f_10c;
            goto L_101a0dfc;
        }
        eax = arg1->f_10c;
    E_101a0dc6:;
        if (eax == ((struct o_101a0d30_v259 *)ebp)->f_10c)
        {
            goto L_101a0dfc;
        }
    E_101a0dce:;
        if (arg1->f_108 == 0u)
        {
            eax = arg1->f_108;
            goto L_101a0dfc;
        }
        eax = arg1->f_108;
    E_101a0dd8:;
        if (eax == ((struct o_100847c0_2 *)ebp)->f_108)
        {
            goto L_101a0dfc;
        }
    L_101a0de0:;
    E_101a0de0:;
        ecx = loc_c;
    L_101a0de8:;
    E_101a0de8:;
        if (((int32_t)(edi + 1u)) < ((int32_t)self->f_8))
        {
            eax = self->f_8;
            edi = edi + 1u;
        }
        else
        {
            eax = self->f_8;
        E_101a0df0:;
            edi = 0u;
        }
    E_101a0df2:;
        if (edi != ecx)
        {
            goto L_101a0d74;
        }
    E_101a0dfa:;
    L_101a0e04:;
    E_101a0e04:;
        edx = (uintptr_t)arg1;
        zf = edi == ecx;
    }
E_101a0e06:;
    if (!zf)
    {
        ecx = (uintptr_t)self->f_1c;
        goto L_101a0e1c;
    }
    ecx = (uintptr_t)self->f_1c;
E_101a0e0e:;
    *out_eax = eax;
    t5 = ((uint32_t)TextInputFiles_ReleaseSemaphoreAt4((uintptr_t)((struct o_101a0950_1 *)ecx), eax));
    t6 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t6;
    return t5 & 0xffffff00u;
L_101a0db3:;
E_101a0db3:;
    eax = ((-cf) + 1u) - cf;
    goto L_101a0db8;
L_101a0dfc:;
E_101a0dfc:;
    ecx = loc_c;
    goto L_101a0e04;
L_101a0e1c:;
E_101a0e1c:;
    *out_eax = eax;
    t7 = ((uint32_t)TextInputFiles_ReleaseSemaphoreAt4((uintptr_t)((struct o_101a0950_1 *)ecx), eax));
    t8 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t8;
    return (t7 & 0xffffff00u) | 1u;
    return (uint32_t)eax;
}

#undef TextInputFiles_ReleaseSemaphoreAt4
#undef Event_Wait
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsFileQueue_isInQueue(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) (XI_SP(a14) FsFileQueue_isInQueue(((a0) == 0x101a0d41u ? 1u : (a0) == 0x101a0d4au ? 2u : (a0) == 0x101a0d69u ? 3u : (a0) == 0x101a0d74u ? 4u : (a0) == 0x101a0d89u ? 5u : (a0) == 0x101a0d8fu ? 6u : (a0) == 0x101a0d97u ? 7u : (a0) == 0x101a0d9bu ? 8u : (a0) == 0x101a0da5u ? 9u : (a0) == 0x101a0dafu ? 10u : (a0) == 0x101a0db3u ? 11u : (a0) == 0x101a0db8u ? 12u : (a0) == 0x101a0dbcu ? 13u : (a0) == 0x101a0dc6u ? 14u : (a0) == 0x101a0dceu ? 15u : (a0) == 0x101a0dd8u ? 16u : (a0) == 0x101a0de0u ? 17u : (a0) == 0x101a0de8u ? 18u : (a0) == 0x101a0df0u ? 19u : (a0) == 0x101a0df2u ? 20u : (a0) == 0x101a0dfau ? 21u : (a0) == 0x101a0dfcu ? 22u : (a0) == 0x101a0e04u ? 23u : (a0) == 0x101a0e06u ? 24u : (a0) == 0x101a0e0eu ? 25u : (a0) == 0x101a0e1cu ? 26u : 0u), (struct o_101a0d30_1 *)(uintptr_t)(a1), (struct o_101a0d30_2 *)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (a8), (a9), (struct o_101a0d30_10 *)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (a12), (struct o_101a0d30_1 *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21)))
