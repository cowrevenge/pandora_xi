/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101152f0 */
#define XI_TYPED
#include "ntTcpDLLRequestCreateObject_inner_step_step_tcpCloseList_101152f0.h"
#include "Allocator_Generic_10311bfb.h"
#include "ntTcp_init_socket_state_1026d72c.h"

/* not converted yet: tcpCloseList */
#ifdef XI_JUDGE32
#include "tcpCloseList_1026cc50.h"
#ifdef XI_STACK
#define tcpCloseList(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) (tcpCloseList)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20))
#else
#define tcpCloseList(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) (tcpCloseList)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20))
#endif
#else
extern void tcpCloseList(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define tcpCloseList(sp, ...) (tcpCloseList)(__VA_ARGS__)
#endif
/* not converted yet: ntTcpClientInit_do_nt_queue_push */
#ifdef XI_JUDGE32
#include "ntTcpClientInit_do_nt_queue_push_1026d886.h"
#ifdef XI_STACK
#define ntTcpClientInit_do_nt_queue_push(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) (ntTcpClientInit_do_nt_queue_push)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20))
#else
#define ntTcpClientInit_do_nt_queue_push(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) (ntTcpClientInit_do_nt_queue_push)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20))
#endif
#else
extern void ntTcpClientInit_do_nt_queue_push(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define ntTcpClientInit_do_nt_queue_push(sp, ...) (ntTcpClientInit_do_nt_queue_push)(__VA_ARGS__)
#endif
/* not converted yet: nt_thread_create */
#ifdef XI_JUDGE32
#include "nt_thread_create_1026d9d1.h"
#ifdef XI_STACK
#define nt_thread_create(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (nt_thread_create)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19))
#else
#define nt_thread_create(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (nt_thread_create)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19))
#endif
#else
extern void nt_thread_create(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define nt_thread_create(sp, ...) (nt_thread_create)(__VA_ARGS__)
#endif
uintptr_t ntTcpDLLRequestCreateObject_inner_step_step_tcpCloseList(uint32_t pnx_entry, void *self, struct o_1000f790_1 *arg4, uintptr_t arg5, uintptr_t arg6, uintptr_t arg1, uint32_t arg2, struct o_100efa60_0 *arg3, uintptr_t in_df, uint32_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t machine_ebp, struct x_menu_conf1 *machine_edi, struct o_101152f0_16 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_34 (*(uint32_t *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(uintptr_t *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(uint32_t *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(uint32_t *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(uint32_t *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(uint32_t *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(uintptr_t *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uintptr_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uintptr_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uint32_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uint32_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_1006bba0_0 *)(uintptr_t)(xi_my + (-8)))
#else
    uint32_t l_34;
    uintptr_t l_30;
    uint32_t l_2c;
    uint32_t l_28;
    uint32_t l_24;
    uint32_t l_20;
    uintptr_t l_1c;
    uintptr_t l_18;
    uintptr_t l_14;
    uint32_t l_10;
    uint32_t l_c;
    struct o_1006bba0_0 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_af = 0u;
    uintptr_t pnx_callee_cf = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t pnx_callee_of = 0u;
    uintptr_t pnx_callee_pf = 0u;
    uintptr_t pnx_callee_sf = 0u;
    uintptr_t pnx_callee_zf = 0u;
    uintptr_t eax;
    uint32_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uintptr_t t20;
    uint32_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uint32_t t3;
    struct o_101152f0_16 *t4;
    uint32_t t5;
    uint32_t t6;
    struct o_101152f0_23 *t7;
    struct o_101152f0_23 *t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_101152f0_23 *)(*out_edx));
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_18;
            in_esi = l_14;
            in_ebp = l_10;
            in_ebx = l_c;
            *out_ebp = l_10;
            *out_ebx = l_c;
            *out_edi = l_18;
            *out_esi = l_14;
            goto E_101152fc;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_101152f0_23 *)(*out_edx));
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10115306;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_101152f0_23 *)(*out_edx));
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10115312;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_101152f0_23 *)(*out_edx));
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10115383;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_101152f0_23 *)(*out_edx));
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1011538d;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_101152f0_23 *)(*out_edx));
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10115454;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_101152f0_23 *)(*out_edx));
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1011545b;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_101152f0_23 *)(*out_edx));
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10115463;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_101152f0_23 *)(*out_edx));
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1011548e;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_101152f0_23 *)(*out_edx));
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10115495;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_101152f0_23 *)(*out_edx));
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1011549d;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_101152f0_23 *)(*out_edx));
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_101154ac;
        default:
            break;
    }
E_101152f0:;
    l_c = in_ebx;
    l_10 = in_ebp;
    l_14 = in_esi;
    l_18 = in_edi;
    *out_ecx = (uintptr_t)self;
    t1 = (tcpCloseList(-28, 0x0u, in_df, ebp, (uint32_t)edi, in_edx, (uint32_t)esi, (uint32_t)edi, (uint32_t)esi, &pnx_callee_af, &pnx_callee_cf, out_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), (uint32_t)(*out_eax));
    t2 = (uint32_t)(*out_ecx);
    t3 = (uint32_t)(*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_101152fc:;
    l_1c = 0x4f1b0u;
    *out_eax = eax;
    t4 = ((struct o_101152f0_16 *)(XI_AT(-32) Allocator_Generic(XI_ROOM(0x4f1b0u), out_eax, out_ecx, out_edx)));
    t5 = (uint32_t)(*out_ecx);
    t6 = (uint32_t)(*out_edx);
    eax = (uintptr_t)t4;
    ecx = t5;
    edx = t6;
E_10115306:;
    l_20 = 0x1a34u;
    *out_eax = (uintptr_t)((struct o_101152f0_16 *)eax);
    t7 = ((struct o_101152f0_23 *)(XI_AT(-36) Allocator_Generic(XI_ROOM(0x1a34u), out_eax, out_ecx, out_edx)));
    esi = (uintptr_t)((struct o_101152f0_16 *)eax);
    eax = (uintptr_t)t7;
E_10115312:;
    t8 = ((struct o_101152f0_23 *)eax);
    edi = (uintptr_t)((struct o_101152f0_v110 *)esi);
    eax = 0xffffffffu;
    ecx = 0x13c6cu;
    while ((uint32_t)ecx)
    {
        *((uint32_t *)edi) = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    edi = (uintptr_t)t8;
    eax = 0xffffffffu;
    ecx = 0x68du;
    while ((uint32_t)ecx)
    {
        *((uint32_t *)edi) = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ((struct o_101152f0_v110 *)esi)->f_4f1ac = (uintptr_t)t8;
    ((struct o_101152f0_v110 *)esi)->f_16d0 = (uint8_t)2u;
    ((struct o_101152f0_v110 *)esi)->f_3f12c = (uintptr_t)(&((struct o_101152f0_v110 *)esi)->p_2f0d4);
    ((struct o_101152f0_v110 *)esi)->f_3f130 = 1u;
    ((struct o_101152f0_v110 *)esi)->f_3f134 = 0u;
    ((struct o_101152f0_v110 *)esi)->f_3f138 = (uintptr_t)(&((struct o_101152f0_v110 *)esi)->f_16d0);
    ((struct o_101152f0_v110 *)esi)->f_3f13c = 0u;
    ((struct o_101152f0_v110 *)esi)->f_3f148 = 0u;
    ((struct o_101152f0_v110 *)esi)->f_3f140 = 0u;
    ((struct o_101152f0_v110 *)esi)->f_3f144 = 0u;
    eax = (uintptr_t)(&((struct o_101152f0_v110 *)esi)->f_16d0);
    edx = (uintptr_t)t8;
    ebp = (uint32_t)((uintptr_t)(&t8->p_20) - arg1);
    edi = arg1;
L_10115383:;
E_10115383:;
    t9 = *((uint8_t *)edi);
    ((uint8_t *)edi)[(int32_t)ebp] = (uint8_t)((uint8_t)t9);
    if (((uint8_t)t9) != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | t9;
        edi = (uintptr_t)(((uint8_t *)edi) + (1));
        goto L_10115383;
    }
E_1011538d:;
    ((struct o_101152f0_v150 *)edx)->f_0 = arg3->f_0;
    t10 = arg3->f_4;
    ((struct o_101152f0_v150 *)edx)->f_4 = t10;
    t11 = arg3->f_8;
    ((struct o_101152f0_v150 *)edx)->f_8 = t11;
    ((struct o_101152f0_v150 *)edx)->f_c = (uint16_t)arg3->f_c;
    ((struct o_101152f0_v150 *)edx)->f_e = (uint8_t)arg3->f_e;
    ((struct o_101152f0_v150 *)edx)->f_10 = arg4->f_0;
    t12 = arg4->f_4;
    ((struct o_101152f0_v150 *)edx)->f_14 = t12;
    t13 = arg4->f_8;
    ((struct o_101152f0_v150 *)edx)->f_18 = t13;
    t14 = arg4->f_c;
    ((struct o_101152f0_v150 *)edx)->f_1c = t14;
    ((struct o_101152f0_v150 *)edx)->f_a18 = ((struct o_1000da80_t3 *)arg5)->f_0;
    t15 = ((struct o_1000da80_t3 *)arg5)->f_4;
    ((struct o_101152f0_v150 *)edx)->f_a1c = t15;
    ((struct o_101152f0_v150 *)edx)->f_1a08 = ((struct o_100efa60_0 *)arg6)->f_0;
    t16 = ((struct o_100efa60_0 *)arg6)->f_4;
    ((struct o_101152f0_v150 *)edx)->f_1a0c = t16;
    t17 = ((struct o_100efa60_0 *)arg6)->f_8;
    ((struct o_101152f0_v150 *)edx)->f_1a10 = t17;
    ((struct o_101152f0_v150 *)edx)->f_1a14 = (uint16_t)((struct o_100efa60_0 *)arg6)->f_c;
    t18 = ((struct o_100efa60_0 *)arg6)->f_e;
    ((struct o_101152f0_v150 *)edx)->f_f = (uint8_t)0u;
    ((struct o_101152f0_v150 *)edx)->f_1a16 = (uint8_t)((uint8_t)t18);
    ((struct o_101152f0_v150 *)edx)->f_1a17 = (uint8_t)0u;
    l_1c = (uint32_t)((uint32_t)esi + 0x3f12cu);
    ((struct o_101152f0_v150 *)edx)->f_120 = arg2;
    ((struct o_101152f0_v150 *)edx)->f_134 = 0u;
    ((struct o_101152f0_v150 *)edx)->f_a20 = 0u;
    ((struct o_101152f0_v150 *)edx)->f_13c = 0u;
    ((struct o_101152f0_v150 *)edx)->f_1a24 = 0u;
    ((struct o_101152f0_v150 *)edx)->f_1a28 = 0u;
    ((struct o_101152f0_v150 *)edx)->f_1a2c = 0u;
    ((struct o_101152f0_v150 *)edx)->f_1a30 = 0u;
    *out_eax = (uint32_t)esi + 0x3f12cu;
    *out_ecx = arg2;
    t19 = ((XI_AT(-32) ntTcp_init_socket_state((struct o_1026d72c_0 *)l_1c, esi, &pnx_callee_eax, out_ecx, out_edx)), 0u);
    t20 = (*out_ecx);
    eax = t19;
    ecx = t20;
E_10115454:;
    if (eax != 0)
    {
        goto L_10115463;
    }
E_1011545b:;
    *out_ebx = l_c;
    *out_esi = l_14;
    *out_edi = l_18;
    *out_ebp = l_10;
    return eax;
L_10115463:;
E_10115463:;
    l_1c = 0x10u;
    l_20 = 0x10u;
    l_24 = 0x400u;
    l_28 = 1u;
    l_2c = (uint32_t)((uint32_t)esi + 0x16d1u);
    l_30 = (uintptr_t)(&l_8);
    l_8.f_0 = 0u;
    l_34 = (uint32_t)((uint32_t)esi + 0x2f0d4u);
    *((uint32_t *)&l_8.p_4) = 0u;
    *out_eax = (uint32_t)esi + 0x2f0d4u;
    *out_ecx = ecx;
    *out_edx = (uint32_t)esi + 0x16d1u;
    t21 = (ntTcpClientInit_do_nt_queue_push(-56, 0x0u, 1u, 0x400u, 0x10u, 0x10u, (uint32_t)esi + 0x2f0d4u, 0x10u, 0x10u, (uintptr_t)(&l_8), (uint32_t)esi + 0x16d1u, &pnx_callee_af, &pnx_callee_cf, out_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), (uint32_t)(*out_eax));
    t22 = (*out_ecx);
    t23 = (*out_edx);
    eax = t21;
    ecx = t22;
    edx = t23;
E_1011548e:;
    if (eax != 0)
    {
        goto L_1011549d;
    }
E_10115495:;
    *out_ebx = l_c;
    *out_esi = l_14;
    *out_edi = l_18;
    *out_ebp = l_10;
    return eax;
L_1011549d:;
E_1011549d:;
    l_1c = 1u;
    l_20 = 0u;
    l_24 = (uint32_t)((uint32_t)esi + 0x3f12cu);
    (nt_thread_create(-40, 0x0u, (uintptr_t)((void *)(*out_ecx)), (uint32_t)esi + 0x3f12cu, 0u, 1u, ebp, edx, esi, &pnx_callee_af, &pnx_callee_cf, out_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), 0u);
E_101154ac:;
    ((struct o_101152f0_v256 *)esi)->f_4f1a8 = 1u;
    *out_ebx = l_c;
    *out_esi = l_14;
    *out_edi = l_18;
    *out_ebp = l_10;
    return (uintptr_t)((struct o_101152f0_v256 *)esi);
    return eax;
}

#undef tcpCloseList
#undef ntTcpClientInit_do_nt_queue_push
#undef nt_thread_create
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define ntTcpDLLRequestCreateObject_inner_step_step_tcpCloseList(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24) ((uint32_t)(uintptr_t)(XI_SP(a17) ntTcpDLLRequestCreateObject_inner_step_step_tcpCloseList(((a0) == 0x101152fcu ? 1u : (a0) == 0x10115306u ? 2u : (a0) == 0x10115312u ? 3u : (a0) == 0x10115383u ? 4u : (a0) == 0x1011538du ? 5u : (a0) == 0x10115454u ? 6u : (a0) == 0x1011545bu ? 7u : (a0) == 0x10115463u ? 8u : (a0) == 0x1011548eu ? 9u : (a0) == 0x10115495u ? 10u : (a0) == 0x1011549du ? 11u : (a0) == 0x101154acu ? 12u : 0u), (void *)(uintptr_t)(a1), (struct o_1000f790_1 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (struct o_100efa60_0 *)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (a14), (struct x_menu_conf1 *)(uintptr_t)(a15), (struct o_101152f0_16 *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24))))
