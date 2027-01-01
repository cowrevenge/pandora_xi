/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10001240 */
#define XI_TYPED
#include "check_file_version_and_install_hook_10001240.h"
#include "Allocator_Generic_10311bfb.h"
#include "CApp_start_worker_thread_10001c40.h"
#include "CEnv_ctor_1000d380.h"
#include "Mem_AllocDefault_1002c890.h"

/* not converted yet: XiFileManager_getVersionString */
#ifdef XI_JUDGE32
#include "XiFileManager_getVersionString_101c46b0.h"
#define XiFileManager_getVersionString(a0, a1) (XiFileManager_getVersionString)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1))
#else
extern void XiFileManager_getVersionString(uintptr_t, uintptr_t *);
#endif
uintptr_t check_file_version_and_install_hook(uint32_t pnx_entry, struct o_10001240_1 *self, uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_edi, struct o_10001240_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_esi = 0u;
    uint32_t af;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uint32_t t16;
    uintptr_t t17;
    uint32_t t18;
    uintptr_t t19;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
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
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10001269;
        case 2:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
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
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10001273;
        case 3:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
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
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1000127d;
        case 4:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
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
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10001292;
        case 5:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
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
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1000129c;
        case 6:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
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
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100012a6;
        case 7:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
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
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100012ba;
        case 8:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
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
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100012ca;
        case 9:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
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
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100012d0;
        case 10:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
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
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100012d5;
        case 11:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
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
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100012e6;
        case 12:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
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
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100012f0;
        case 13:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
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
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100012fa;
        case 14:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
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
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1000132b;
        case 15:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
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
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10001332;
        case 16:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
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
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10001339;
        case 17:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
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
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10001340;
        case 18:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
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
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10001346;
        case 19:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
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
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1000134e;
        case 20:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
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
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10001359;
        default:
            break;
    }
E_10001240:;
    self->f_0 = (uintptr_t)c_103295a0;
    self->f_1d = (uint8_t)0u;
    self->f_1c = (uint8_t)1u;
    edi = arg4;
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
    *out_eax = (uint32_t)eax;
    t1 = (XI_AT(-24) Allocator_Generic(XI_ROOM(~((uint32_t)ecx)), out_eax, out_ecx, out_edx));
    eax = t1;
E_10001269:;
    self->f_4 = (uint32_t)eax;
    ecx = arg4;
    edx = (uint32_t)eax;
L_10001273:;
E_10001273:;
    t2 = ((struct o_10001240_v247 *)ecx)->f_0;
    ((struct o_10001240_v247 *)edx)->f_0 = (uint8_t)((uint8_t)t2);
    if (((uint8_t)t2) != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | t2;
        ecx = (uintptr_t)(&((struct o_10001240_v247 *)ecx)->p_1);
        edx = (uintptr_t)(&((struct o_10001240_v247 *)edx)->p_1);
        goto L_10001273;
    }
    ecx = (uintptr_t)(&((struct o_10001240_v247 *)ecx)->p_1);
    edx = (uintptr_t)(&((struct o_10001240_v247 *)edx)->p_1);
E_1000127d:;
    edi = arg5;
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
    *out_eax = (uint32_t)eax;
    t3 = (XI_AT(-24) Allocator_Generic(XI_ROOM(~((uint32_t)ecx)), out_eax, out_ecx, out_edx));
    eax = t3;
E_10001292:;
    self->f_8 = (uint32_t)eax;
    ecx = arg5;
    edx = (uint32_t)eax;
L_1000129c:;
E_1000129c:;
    t4 = ((struct o_10001240_v247 *)ecx)->f_0;
    ((struct o_10001240_v247 *)edx)->f_0 = (uint8_t)((uint8_t)t4);
    if (((uint8_t)t4) != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | t4;
        ecx = (uintptr_t)(&((struct o_10001240_v247 *)ecx)->p_1);
        edx = (uintptr_t)(&((struct o_10001240_v247 *)edx)->p_1);
        goto L_1000129c;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | t4;
    ecx = (uintptr_t)(&((struct o_10001240_v247 *)ecx)->p_1);
    edx = (uintptr_t)(&((struct o_10001240_v247 *)edx)->p_1);
E_100012a6:;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    t5 = XI_CALL_AT(-16, (uintptr_t)g_103293ac, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)0xdu, (uintptr_t)c_10001100, (uintptr_t)arg2, (uintptr_t)0u);
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
E_100012ba:;
    t7 = g_10662dcc;
    g_103d3c68 = eax;
    *out_eax = eax;
    *out_edx = edx;
    t8 = (XiFileManager_getVersionString(t7, out_eax), (uint32_t)(*out_eax));
    t9 = (uint32_t)(*out_ecx);
    t10 = (*out_edx);
    eax = t8;
    ecx = t9;
    edx = t10;
E_100012ca:;
    if (((uint32_t)eax) != 0u)
    {
        ebp = (uint32_t)eax;
    }
    else
    {
    E_100012d0:;
        ebp = (uintptr_t)(&g_1034f244);
    }
E_100012d5:;
    edi = ebp;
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
    *out_eax = (uint32_t)eax;
    t11 = (XI_AT(-24) Allocator_Generic(XI_ROOM(~((uint32_t)ecx)), out_eax, out_ecx, out_edx));
    eax = t11;
E_100012e6:;
    self->f_c = (uint32_t)eax;
    ecx = ebp;
    edx = (uint32_t)eax;
L_100012f0:;
E_100012f0:;
    t12 = ((struct o_10001240_v247 *)ecx)->f_0;
    ((struct o_10001240_v247 *)edx)->f_0 = (uint8_t)((uint8_t)t12);
    if (((uint8_t)t12) != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | t12;
        ecx = (uintptr_t)(&((struct o_10001240_v247 *)ecx)->p_1);
        edx = (uintptr_t)(&((struct o_10001240_v247 *)edx)->p_1);
        goto L_100012f0;
    }
E_100012fa:;
    self->f_10 = arg1;
    self->f_14 = arg2;
    self->f_18 = arg3;
    t13 = g_10456a28;
    g_104568fc = 0u;
    ((struct o_10001240_v326 *)t13)->f_0 = 0u;
    t14 = g_10456a28;
    ((struct o_10001240_v326 *)t14)->f_10 = (uint32_t)((uint32_t)((struct o_10001240_v326 *)t14)->f_10 | 1u);
    *out_eax = t14;
    *out_edx = t13;
    t15 = (uint32_t)(XI_AT(-24) Mem_AllocDefault(0x24u, edx, out_ecx, out_edx));
    t16 = (uint32_t)(*out_edx);
    eax = t15;
    edx = t16;
E_1000132b:;
    if (eax == 0)
    {
    E_10001340:;
        g_104566e8 = 0u;
    }
    else
    {
    E_10001332:;
        *out_eax = (uintptr_t)((struct x_CEnv *)eax);
        *out_edx = (uint32_t)edx;
        t17 = (CEnv_ctor((struct o_1000d380_0 *)((struct x_CEnv *)eax), out_eax, out_ecx, out_edx, &pnx_callee_esi), (*out_eax));
        t18 = (uint32_t)(*out_edx);
        eax = t17;
        edx = t18;
    E_10001339:;
        g_104566e8 = eax;
    }
E_10001346:;
    if (g_10456a7c != 0)
    {
    E_1000134e:;
        t19 = self->f_18;
        ((XI_AT(-24) CApp_start_worker_thread(0u, (struct o_10001c40_1 *)self, (uint32_t)t19, in_esi, in_esi, t19, out_eax, out_ecx, out_edx, &pnx_callee_esi)), 0u);
    }
E_10001359:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uintptr_t)self;
    return eax;
}

#undef XiFileManager_getVersionString
#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define check_file_version_and_install_hook(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28, a29) ((uint32_t)(uintptr_t)(XI_SP(a22) check_file_version_and_install_hook(((a0) == 0x10001269u ? 1u : (a0) == 0x10001273u ? 2u : (a0) == 0x1000127du ? 3u : (a0) == 0x10001292u ? 4u : (a0) == 0x1000129cu ? 5u : (a0) == 0x100012a6u ? 6u : (a0) == 0x100012bau ? 7u : (a0) == 0x100012cau ? 8u : (a0) == 0x100012d0u ? 9u : (a0) == 0x100012d5u ? 10u : (a0) == 0x100012e6u ? 11u : (a0) == 0x100012f0u ? 12u : (a0) == 0x100012fau ? 13u : (a0) == 0x1000132bu ? 14u : (a0) == 0x10001332u ? 15u : (a0) == 0x10001339u ? 16u : (a0) == 0x10001340u ? 17u : (a0) == 0x10001346u ? 18u : (a0) == 0x1000134eu ? 19u : (a0) == 0x10001359u ? 20u : 0u), (struct o_10001240_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (a7), (a8), (a9), (a10), (a11), (a12), (a13), (a14), (a15), (a16), (a17), (a18), (a19), (a20), (struct o_10001240_1 *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26), (uintptr_t *)(uintptr_t)(a27), (uintptr_t *)(uintptr_t)(a28), (uintptr_t *)(uintptr_t)(a29))))
