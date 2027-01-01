/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b56d0 */
#define XI_TYPED
#include "sqshTriMeshCalcVertexIndices_102b56d0.h"
#include "SqMem_AllocZeroed_10275d60.h"
#include "sqshTriMeshCalcFaceNormals_102b5580.h"

/* not converted yet: sqMemFree */
#ifdef XI_JUDGE32
#include "sqMemFree_10276110.h"
#ifdef XI_STACK
#define sqMemFree(sp, a0, a1, a2, a3, a5, a6, a7) ((uintptr_t)(uint32_t)(sqMemFree)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#else
#define sqMemFree(sp, a0, a1, a2, a3, a5, a6, a7) ((uintptr_t)(uint32_t)(sqMemFree)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t sqMemFree(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define sqMemFree(sp, ...) (sqMemFree)(__VA_ARGS__)
#endif
/* not converted yet: sq_debug_printf */
#ifdef XI_JUDGE32
#include "sq_debug_printf_102858b0.h"
#ifdef XI_STACK
#define sq_debug_printf(sp, a0, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(sq_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
#define sq_debug_printf(sp, a0, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(sq_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#endif
#else
extern uintptr_t sq_debug_printf(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define sq_debug_printf(sp, ...) (sq_debug_printf)(__VA_ARGS__)
#endif
/* not converted yet: sqshQuadMeshCalcVertexIndices_do_Create */
#ifdef XI_JUDGE32
#include "sqshQuadMeshCalcVertexIndices_do_Create_102a9aa0.h"
#ifdef XI_STACK
#define sqshQuadMeshCalcVertexIndices_do_Create(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a15, a16, a17, a18, a19, a20, a21, a22) (sqshQuadMeshCalcVertexIndices_do_Create)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22))
#else
#define sqshQuadMeshCalcVertexIndices_do_Create(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a15, a16, a17, a18, a19, a20, a21, a22) (sqshQuadMeshCalcVertexIndices_do_Create)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22))
#endif
#else
extern void sqshQuadMeshCalcVertexIndices_do_Create(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define sqshQuadMeshCalcVertexIndices_do_Create(sp, ...) (sqshQuadMeshCalcVertexIndices_do_Create)(__VA_ARGS__)
#endif
/* not converted yet: sqshQuadMeshCalcVertexIndices_in_file_sqshIndex */
#ifdef XI_JUDGE32
#include "sqshQuadMeshCalcVertexIndices_in_file_sqshIndex_102bac40.h"
#ifdef XI_STACK
#define sqshQuadMeshCalcVertexIndices_in_file_sqshIndex(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, a15, ...) (sqshQuadMeshCalcVertexIndices_in_file_sqshIndex)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15))
#else
#define sqshQuadMeshCalcVertexIndices_in_file_sqshIndex(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, a15, ...) (sqshQuadMeshCalcVertexIndices_in_file_sqshIndex)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15))
#endif
#else
extern void sqshQuadMeshCalcVertexIndices_in_file_sqshIndex(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define sqshQuadMeshCalcVertexIndices_in_file_sqshIndex(sp, ...) (sqshQuadMeshCalcVertexIndices_in_file_sqshIndex)(__VA_ARGS__)
#endif
void sqshTriMeshCalcVertexIndices(uint32_t pnx_entry, uintptr_t self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x4, uint32_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_50 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10010020_4 l_50;
    struct o_100013c0_t3 l_4c;
    struct o_100013c0_t3 l_48;
    struct o_100013c0_t3 l_44;
    struct o_100013c0_t3 l_40;
    struct o_10010020_4 l_3c;
    struct o_10010020_4 l_38;
    struct o_100013c0_t3 l_34;
    struct o_10010020_4 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_10010020_4 l_28;
    struct o_10010020_4 l_24;
    struct o_10010020_4 l_20;
    struct o_10010020_4 l_1c;
    struct o_10010020_4 l_18;
    struct o_10010020_4 l_14;
    struct o_10010020_4 l_10;
    struct o_10010020_4 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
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
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uintptr_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebx = l_c.f_0;
            *out_esi = l_10.f_0;
            goto E_102b56e6;
        case 2:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebx = l_c.f_0;
            *out_esi = l_10.f_0;
            goto E_102b56ef;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102b574b;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102b5761;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_102b576e;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102b5771;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102b577b;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102b5781;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102b5785;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102b578d;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102b5798;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102b579c;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102b57c5;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102b57c9;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102b57d0;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102b57e5;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102b57f0;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102b5816;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102b581a;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102b581d;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102b5826;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102b582d;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102b5836;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102b583d;
        case 25:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebx = l_c.f_0;
            *out_esi = l_10.f_0;
            goto E_102b584c;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102b5872;
        default:
            break;
    }
    l_c.f_0 = in_ebx;
    l_10.f_0 = in_esi;
    if (((struct o_102b56d0_12 *)arg_0x4)->f_34 == 0)
    {
        eax = ((struct o_102b56d0_12 *)arg_0x4)->f_34;
        goto L_102b584c;
    }
    eax = ((struct o_102b56d0_12 *)arg_0x4)->f_34;
    esi = (uintptr_t)((struct o_102b56d0_12 *)arg_0x4);
E_102b56e6:;
    if (((struct o_10028cd0_v255 *)eax)->f_14 == 0u)
    {
        goto L_102b584c;
    }
E_102b56ef:;
    l_14.f_0 = in_ebp;
    l_18.f_0 = in_edi;
    l_1c.f_0 = 0x127u;
    l_20.f_0 = (uintptr_t)(&g_103c1fb0);
    l_24.f_0 = 4u;
    t1 = ((struct o_102b56d0_v183 *)esi)->f_48;
    l_28.f_0 = t1;
    *out_eax = t1;
    {
        l_18.f_0 = in_edi;
        pnx_callee_eax = (*out_eax);
        t2 = ((XI_AT(-44) SqMem_AllocZeroed(t1, 4u, (uintptr_t)(&g_103c1fb0), 0x127u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    l_2c.f_0 = t2;
    l_30.f_0 = (uintptr_t)(&l_8);
    t3 = arg_0x8;
    l_34.f_0 = t3;
    l_38.f_0 = (uintptr_t)c_102b5880;
    l_3c.f_0 = (uintptr_t)((struct o_102b56d0_v183 *)esi);
    arg_0x4 = t2;
    {
        l_28.f_0 = l_28.f_0;
        l_24.f_0 = 4u;
        (sqshQuadMeshCalcVertexIndices_in_file_sqshIndex(-64, (uintptr_t)(&l_8), (uintptr_t)(&l_8), t2, (uintptr_t)c_102b5880, t3, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (uintptr_t)((struct o_102b56d0_v183 *)esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, (uintptr_t)((struct o_102b56d0_v183 *)esi), (uintptr_t)c_102b5880, t3, (uintptr_t)(&l_8), t2), pnx_callee_eax);
    }
    t4 = ((struct o_102b56d0_v183 *)esi)->f_34;
    l_4.f_0 = t4;
    t5 = l_8.f_0;
    l_40.f_0 = t5;
    t6 = ((struct o_102b56d0_v183 *)esi)->f_48;
    l_44.f_0 = t6;
    l_48.f_0 = t2;
    t7 = ((struct o_102b56d0_v183 *)esi)->f_4c;
    l_4c.f_0 = t7;
    l_50.f_0 = (uintptr_t)(&l_4);
    *out_ecx = (uintptr_t)(&l_4);
    *out_edx = t6;
    {
        pnx_callee_eax = (*out_eax);
        (sqshQuadMeshCalcVertexIndices_do_Create(-84, 0x0u, t6, (uintptr_t)(&l_4), t7, t2, (*out_ebp), (*out_ebx), (*out_edi), (uint32_t)(*out_edx), (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), t5, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    t8 = (*out_ecx);
    t9 = (uint32_t)(*out_edx);
    if (((struct o_102b56d0_v183 *)esi)->f_4c == 0u)
    {
        ecx = t8;
        edx = t9;
        edi = t2;
    }
    else
    {
        eax = ((struct o_102b56d0_v183 *)esi)->f_4c;
        ecx = t8;
        edx = t9;
        edi = t2;
    E_102b574b:;
        l_1c.f_0 = 0x133u;
        l_20.f_0 = (uintptr_t)(&g_103c1fb0);
        l_24.f_0 = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        ((uint32_t)sqMemFree(-40, eax, (uintptr_t)(&g_103c1fb0), 0x133u, 0u, &pnx_callee_eax, out_ecx, out_edx));
        t10 = (*out_ecx);
        t11 = (uint32_t)(*out_edx);
        ((struct o_10055780_v93 *)esi)->f_4c = 0u;
        ecx = t10;
        edx = t11;
    }
E_102b5761:;
    if (((int32_t)((struct o_10025150_0 *)esi)->f_44) <= 0)
    {
        goto L_102b581a;
    }
E_102b576e:;
    eax = (uint32_t)edi + 8u;
    ebx = 0u;
    ebp = 0u;
L_102b5771:;
E_102b5771:;
    if (((uint32_t *)eax)[-2] == ((uint32_t *)eax)[-1])
    {
        goto L_102b5785;
    }
    ecx = ((uint32_t *)eax)[-1];
    edi = ((uint32_t *)eax)[-2];
E_102b577b:;
    if (ecx == ((struct o_100013c0_t3 *)eax)->f_0)
    {
        edx = ((struct o_100013c0_t3 *)eax)->f_0;
        goto L_102b5785;
    }
    edx = ((struct o_100013c0_t3 *)eax)->f_0;
E_102b5781:;
    if (edi != edx)
    {
        goto L_102b578d;
    }
L_102b5785:;
E_102b5785:;
    ((uint32_t *)eax)[-2] = 0xffffffffu;
    ebp = (uint32_t)ebp + 1u;
L_102b578d:;
E_102b578d:;
    if (((int32_t)((uint32_t)ebx + 1u)) < ((int32_t)((struct o_10183da0_v1001 *)esi)->f_44))
    {
        eax = (uint32_t)eax + 0xcu;
        ebx = (uint32_t)ebx + 1u;
        goto L_102b5771;
    }
    eax = (uint32_t)eax + 0xcu;
    ecx = ((struct o_10183da0_v1001 *)esi)->f_44;
E_102b5798:;
    if (ebp == 0)
    {
        goto L_102b5816;
    }
E_102b579c:;
    l_1c.f_0 = 0x14au;
    l_20.f_0 = (uintptr_t)(&g_103c1fb0);
    l_24.f_0 = 4u;
    t12 = ((uint32_t)ecx * 3u) - ((uint32_t)ebp * 3u);
    l_28.f_0 = t12;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_18.f_0 = l_18.f_0;
        pnx_callee_eax = (*out_eax);
        t13 = ((XI_AT(-44) SqMem_AllocZeroed(t12, 4u, (uintptr_t)(&g_103c1fb0), 0x14au, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t14 = (uint32_t)(*out_edx);
    t15 = ((struct o_10025150_0 *)esi)->f_44;
    arg_0x8 = t13;
    if (((int32_t)t15) <= 0)
    {
        edx = t14;
        edi = (uint32_t)ecx - (uint32_t)ebp;
        ecx = t15;
        ebp = t12;
    }
    else
    {
        eax = t13;
        edi = (uint32_t)ecx - (uint32_t)ebp;
        ebp = t12;
    E_102b57c5:;
        ecx = arg_0x4;
        ebx = 0u;
    L_102b57c9:;
    E_102b57c9:;
        if (((struct o_100013c0_t3 *)ecx)->f_0 != 0xffffffffu)
        {
            edx = ((struct o_100013c0_t3 *)ecx)->f_0;
        E_102b57d0:;
            ((struct o_102b56d0_v318 *)eax)->f_0 = edx;
            t16 = ((struct o_1000c0b0_3 *)ecx)->f_4;
            ((struct o_102b56d0_v318 *)eax)->f_4 = t16;
            t17 = ((struct o_1000c0b0_3 *)ecx)->f_8;
            ((struct o_102b56d0_v318 *)eax)->f_8 = t17;
            eax = (uintptr_t)(&((struct o_102b56d0_v318 *)eax)->p_c);
        }
    E_102b57e5:;
        if (((int32_t)((uint32_t)ebx + 1u)) < ((int32_t)((struct o_10025150_0 *)esi)->f_44))
        {
            ecx = (uint32_t)ecx + 0xcu;
            ebx = (uint32_t)ebx + 1u;
            goto L_102b57c9;
        }
        ecx = (uint32_t)ecx + 0xcu;
        edx = ((struct o_10025150_0 *)esi)->f_44;
    }
E_102b57f0:;
    l_1c.f_0 = 0x153u;
    l_20.f_0 = (uintptr_t)(&g_103c1fb0);
    t18 = arg_0x4;
    l_24.f_0 = t18;
    *out_edx = edx;
    ((uint32_t)sqMemFree(-40, t18, (uintptr_t)(&g_103c1fb0), 0x153u, 0u, &pnx_callee_eax, out_ecx, out_edx));
    t19 = (uint32_t)(*out_edx);
    t20 = arg_0x8;
    ((struct o_102b56d0_v342 *)esi)->f_48 = ebp;
    ((struct o_102b56d0_v342 *)esi)->f_44 = edi;
    ((struct o_102b56d0_v342 *)esi)->f_4c = t20;
    ecx = t20;
    edx = t19;
L_102b581d:;
E_102b581d:;
    if (((struct o_1004e3a0_0 *)esi)->f_34 == 0u)
    {
        ebp = l_14.f_0;
        edi = l_18.f_0;
    }
    else
    {
        eax = ((struct o_1004e3a0_0 *)esi)->f_34;
        ebp = l_14.f_0;
        edi = l_18.f_0;
    E_102b5826:;
        if (((struct o_100412b0_v748 *)eax)->f_58 == 0u)
        {
            ecx = ((struct o_100412b0_v748 *)eax)->f_58;
        }
        else
        {
            ecx = ((struct o_100412b0_v748 *)eax)->f_58;
        E_102b582d:;
            l_14.f_0 = esi;
            *out_ecx = ecx;
            *out_edx = edx;
            XI_CALL_AT(-16, (uintptr_t)c_102b5650, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)esi);
            t21 = (*out_ecx);
            t22 = (*out_edx);
            ecx = t21;
            edx = t22;
        }
    }
E_102b5836:;
    if (((struct o_10055780_v100 *)esi)->f_50 == 0u)
    {
        goto L_102b5872;
    }
    eax = ((struct o_10055780_v100 *)esi)->f_50;
E_102b583d:;
    l_14.f_0 = (uintptr_t)((struct o_102b5580_10 *)esi);
    {
        l_10.f_0 = l_10.f_0;
        l_c.f_0 = l_c.f_0;
        l_8.f_0 = l_8.f_0;
        l_4.f_0 = l_4.f_0;
        pnx_callee_eax = (uintptr_t)((struct o_10197a70_2 *)(*out_eax));
        ((XI_AT(-24) sqshTriMeshCalcFaceNormals(0u, ((void *)(*out_ecx)), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), (struct o_102b5580_10 *)(*out_esi), (uintptr_t)((struct o_102b5580_10 *)esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    *out_ebx = l_c.f_0;
    *out_esi = l_10.f_0;
    *out_edi = edi;
    *out_ebp = ebp;
    return;
L_102b5816:;
E_102b5816:;
    edi = arg_0x4;
L_102b581a:;
E_102b581a:;
    ((struct o_101e3730_v374 *)esi)->f_4c = edi;
    goto L_102b581d;
L_102b584c:;
E_102b584c:;
    l_14.f_0 = 0x125u;
    l_18.f_0 = (uintptr_t)(&g_103c1fb0);
    l_1c.f_0 = (uintptr_t)(&g_103b379c);
    *out_ebx = 0u;
    *out_eax = eax;
    *out_ecx = self;
    *out_edx = in_edx;
    {
        l_18.f_0 = (uintptr_t)(&g_103c1fb0);
        t23 = sq_debug_printf(-32, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t24 = (*out_ecx);
    t25 = (*out_edx);
    l_20.f_0 = (uintptr_t)(&g_103c2024);
    l_24.f_0 = (uintptr_t)(&g_103beaa4);
    *out_ebx = 0u;
    {
        l_20.f_0 = (uintptr_t)(&g_103c2024);
        sq_debug_printf(-40, (uintptr_t)(&g_103beaa4), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103beaa4));
    }
    ebp = in_ebp;
    edi = in_edi;
L_102b5872:;
E_102b5872:;
    *out_ebx = l_c.f_0;
    *out_esi = l_10.f_0;
    *out_edi = edi;
    *out_ebp = ebp;
    return;
}

#undef sqMemFree
#undef sq_debug_printf
#undef sqshQuadMeshCalcVertexIndices_do_Create
#undef sqshQuadMeshCalcVertexIndices_in_file_sqshIndex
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
#undef l_38
#undef l_3c
#undef l_4
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqshTriMeshCalcVertexIndices(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) (XI_SP(a11) sqshTriMeshCalcVertexIndices(((a0) == 0x102b56e6u ? 1u : (a0) == 0x102b56efu ? 2u : (a0) == 0x102b574bu ? 3u : (a0) == 0x102b5761u ? 4u : (a0) == 0x102b576eu ? 5u : (a0) == 0x102b5771u ? 6u : (a0) == 0x102b577bu ? 7u : (a0) == 0x102b5781u ? 8u : (a0) == 0x102b5785u ? 9u : (a0) == 0x102b578du ? 10u : (a0) == 0x102b5798u ? 11u : (a0) == 0x102b579cu ? 12u : (a0) == 0x102b57c5u ? 13u : (a0) == 0x102b57c9u ? 14u : (a0) == 0x102b57d0u ? 15u : (a0) == 0x102b57e5u ? 16u : (a0) == 0x102b57f0u ? 17u : (a0) == 0x102b5816u ? 18u : (a0) == 0x102b581au ? 19u : (a0) == 0x102b581du ? 20u : (a0) == 0x102b5826u ? 21u : (a0) == 0x102b582du ? 22u : (a0) == 0x102b5836u ? 23u : (a0) == 0x102b583du ? 24u : (a0) == 0x102b584cu ? 25u : (a0) == 0x102b5872u ? 26u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a12), (a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20)))
