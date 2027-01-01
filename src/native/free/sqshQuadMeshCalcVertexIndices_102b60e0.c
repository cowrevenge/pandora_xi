/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b60e0 */
#define XI_TYPED
#include "sqshQuadMeshCalcVertexIndices_102b60e0.h"
#include "SqMem_AllocZeroed_10275d60.h"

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
/* not converted yet: sqshQuadMeshCalcFaceNormals */
#ifdef XI_JUDGE32
#include "sqshQuadMeshCalcFaceNormals_102b5ee0.h"
#ifdef XI_STACK
#define sqshQuadMeshCalcFaceNormals(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18, a19) (sqshQuadMeshCalcFaceNormals)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19))
#else
#define sqshQuadMeshCalcFaceNormals(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18, a19) (sqshQuadMeshCalcFaceNormals)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19))
#endif
#else
extern void sqshQuadMeshCalcFaceNormals(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define sqshQuadMeshCalcFaceNormals(sp, ...) (sqshQuadMeshCalcFaceNormals)(__VA_ARGS__)
#endif
/* not converted yet: sqshQuadMeshCalcVertexNormals */
#ifdef XI_JUDGE32
#include "sqshQuadMeshCalcVertexNormals_102b6000.h"
#ifdef XI_STACK
#define sqshQuadMeshCalcVertexNormals(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9) (sqshQuadMeshCalcVertexNormals)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9))
#else
#define sqshQuadMeshCalcVertexNormals(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9) (sqshQuadMeshCalcVertexNormals)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9))
#endif
#else
extern void sqshQuadMeshCalcVertexNormals(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define sqshQuadMeshCalcVertexNormals(sp, ...) (sqshQuadMeshCalcVertexNormals)(__VA_ARGS__)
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
void sqshQuadMeshCalcVertexIndices(uint32_t pnx_entry, uintptr_t self, uint32_t arg2, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_54 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10010020_4 l_54;
    struct o_100013c0_t3 l_50;
    struct o_100013c0_t3 l_4c;
    struct o_100013c0_t3 l_48;
    struct o_100013c0_t3 l_44;
    struct o_10010020_4 l_40;
    struct o_10010020_4 l_3c;
    struct o_100013c0_t3 l_38;
    struct o_10010020_4 l_34;
    struct o_100013c0_t3 l_30;
    struct o_10010020_4 l_2c;
    struct o_10010020_4 l_28;
    struct o_10010020_4 l_24;
    struct o_10010020_4 l_20;
    struct o_10010020_4 l_1c;
    struct o_10010020_4 l_18;
    struct o_10010020_4 l_14;
    struct o_10010020_4 l_10;
    struct o_100013c0_t3 l_c;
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
    uint32_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uintptr_t t19;
    uint32_t t2;
    uint32_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            *out_ebp = l_10.f_0;
            *out_esi = l_14.f_0;
            goto E_102b60f6;
        case 2:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            *out_ebp = l_10.f_0;
            *out_esi = l_14.f_0;
            goto E_102b60ff;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102b615b;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102b616e;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102b617d;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102b6180;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102b618f;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102b6193;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102b6197;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102b619b;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102b619f;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102b61a3;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102b61b3;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102b61be;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102b61ca;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102b61f7;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102b61fe;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102b6206;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102b6222;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102b622d;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102b6253;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102b6257;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102b625a;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102b6263;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102b626a;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102b6273;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102b627a;
        case 28:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            *out_ebp = l_10.f_0;
            *out_esi = l_14.f_0;
            goto E_102b6289;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102b62af;
        default:
            break;
    }
    l_10.f_0 = in_ebp;
    l_14.f_0 = in_esi;
    if (((struct o_102b56d0_12 *)arg_0x4)->f_34 == 0)
    {
        eax = ((struct o_102b56d0_12 *)arg_0x4)->f_34;
        goto L_102b6289;
    }
    eax = ((struct o_102b56d0_12 *)arg_0x4)->f_34;
    esi = (uintptr_t)((struct o_102b56d0_12 *)arg_0x4);
E_102b60f6:;
    if (((struct o_10028cd0_v255 *)eax)->f_14 == 0u)
    {
        goto L_102b6289;
    }
E_102b60ff:;
    l_18.f_0 = in_ebx;
    l_1c.f_0 = in_edi;
    l_20.f_0 = 0x141u;
    l_24.f_0 = (uintptr_t)(&g_103c2074);
    l_28.f_0 = 4u;
    t1 = ((struct o_102b56d0_v183 *)esi)->f_48;
    l_2c.f_0 = t1;
    *out_eax = t1;
    {
        l_1c.f_0 = in_edi;
        pnx_callee_eax = (*out_eax);
        t2 = ((XI_AT(-48) SqMem_AllocZeroed(t1, 4u, (uintptr_t)(&g_103c2074), 0x141u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    l_30.f_0 = t2;
    l_34.f_0 = (uintptr_t)(&l_8);
    l_38.f_0 = arg2;
    l_3c.f_0 = (uintptr_t)c_102b62c0;
    l_40.f_0 = (uintptr_t)((struct o_102b56d0_v183 *)esi);
    l_c.f_0 = t2;
    {
        l_2c.f_0 = l_2c.f_0;
        l_28.f_0 = 4u;
        (sqshQuadMeshCalcVertexIndices_in_file_sqshIndex(-68, (uintptr_t)(&l_8), (uintptr_t)(&l_8), t2, (uintptr_t)c_102b62c0, arg2, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (uintptr_t)((struct o_102b56d0_v183 *)esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, (uintptr_t)((struct o_102b56d0_v183 *)esi), (uintptr_t)c_102b62c0, arg2, (uintptr_t)(&l_8), t2), pnx_callee_eax);
    }
    t3 = ((struct o_102b56d0_v183 *)esi)->f_34;
    l_4.f_0 = t3;
    t4 = l_8.f_0;
    l_44.f_0 = t4;
    t5 = ((struct o_102b56d0_v183 *)esi)->f_48;
    l_48.f_0 = t5;
    l_4c.f_0 = t2;
    t6 = ((struct o_102b56d0_v183 *)esi)->f_4c;
    l_50.f_0 = t6;
    l_54.f_0 = (uintptr_t)(&l_4);
    *out_ecx = (uintptr_t)(&l_4);
    *out_edx = t5;
    {
        pnx_callee_eax = (*out_eax);
        (sqshQuadMeshCalcVertexIndices_do_Create(-88, 0x0u, t5, (uintptr_t)(&l_4), t6, t2, (*out_ebp), (*out_ebx), (*out_edi), (uint32_t)(*out_edx), (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), t4, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    t7 = (*out_ecx);
    t8 = (uint32_t)(*out_edx);
    if (((struct o_102b56d0_v183 *)esi)->f_4c == 0u)
    {
        ecx = t7;
        edx = t8;
        edi = t2;
    }
    else
    {
        eax = ((struct o_102b56d0_v183 *)esi)->f_4c;
        ecx = t7;
        edx = t8;
        edi = t2;
    E_102b615b:;
        l_20.f_0 = 0x14eu;
        l_24.f_0 = (uintptr_t)(&g_103c2074);
        l_28.f_0 = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        ((uint32_t)sqMemFree(-44, eax, (uintptr_t)(&g_103c2074), 0x14eu, 0u, &pnx_callee_eax, out_ecx, out_edx));
        t9 = (*out_ecx);
        t10 = (uint32_t)(*out_edx);
        ecx = t9;
        edx = t10;
    }
E_102b616e:;
    t11 = ((struct o_10025150_0 *)esi)->f_44;
    arg_0x4 = 0u;
    if (((int32_t)t11) <= 0)
    {
        goto L_102b6257;
    }
E_102b617d:;
    eax = (uint32_t)edi + 8u;
    ebp = 0u;
L_102b6180:;
E_102b6180:;
    if (((uint32_t *)eax)[-2] == (*((uint32_t *)eax)))
    {
        edx = ((uint32_t *)eax)[-2];
        goto L_102b61a3;
    }
    ecx = *((uint32_t *)eax);
    edx = ((uint32_t *)eax)[-2];
    ebx = ((uint32_t *)eax)[1];
    edi = ((uint32_t *)eax)[-1];
E_102b618f:;
    if (edi == ebx)
    {
        goto L_102b61a3;
    }
E_102b6193:;
    if (edx != edi)
    {
        goto L_102b619b;
    }
E_102b6197:;
    if (ecx == ebx)
    {
        goto L_102b61a3;
    }
L_102b619b:;
E_102b619b:;
    if (edi != ecx)
    {
        goto L_102b61b3;
    }
E_102b619f:;
    if (edx != ebx)
    {
        goto L_102b61b3;
    }
L_102b61a3:;
E_102b61a3:;
    t12 = arg_0x4;
    ((uint32_t *)eax)[-2] = 0xffffffffu;
    arg_0x4 = (uint32_t)t12 + 1u;
L_102b61b3:;
E_102b61b3:;
    if (((int32_t)((uint32_t)ebp + 1u)) < ((int32_t)((struct o_10183da0_v1001 *)esi)->f_44))
    {
        eax = (uint32_t)eax + 0x10u;
        ebp = (uint32_t)ebp + 1u;
        goto L_102b6180;
    }
    ecx = ((struct o_10183da0_v1001 *)esi)->f_44;
E_102b61be:;
    if (arg_0x4 == 0)
    {
        goto L_102b6253;
    }
    eax = arg_0x4;
E_102b61ca:;
    l_20.f_0 = 0x16bu;
    l_24.f_0 = (uintptr_t)(&g_103c2074);
    l_28.f_0 = 4u;
    t13 = ((uint32_t)ecx * 4u) - ((uint32_t)eax * 4u);
    l_2c.f_0 = t13;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_1c.f_0 = l_1c.f_0;
        pnx_callee_eax = (*out_eax);
        t14 = ((XI_AT(-48) SqMem_AllocZeroed(t13, 4u, (uintptr_t)(&g_103c2074), 0x16bu, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t15 = (uint32_t)(*out_edx);
    t16 = ((struct o_10025150_0 *)esi)->f_44;
    arg_0x4 = t14;
    if (((int32_t)t16) <= 0)
    {
        edx = t15;
        ebp = t13;
        edi = (uint32_t)ecx - (uint32_t)eax;
        ecx = t16;
    }
    else
    {
        ebp = t13;
        edi = (uint32_t)ecx - (uint32_t)eax;
        eax = t14;
    E_102b61f7:;
        ecx = l_c.f_0 + 8u;
        ebx = 0u;
    L_102b61fe:;
    E_102b61fe:;
        if (((uint32_t *)ecx)[-2] != 0xffffffffu)
        {
            edx = ((uint32_t *)ecx)[-2];
        E_102b6206:;
            ((struct o_102b60e0_v348 *)eax)->f_0 = edx;
            t17 = ((uint32_t *)ecx)[-1];
            ((struct o_102b60e0_v348 *)eax)->f_4 = t17;
            ((struct o_102b60e0_v348 *)eax)->f_8 = *((uint32_t *)ecx);
            t18 = ((uint32_t *)ecx)[1];
            ((struct o_102b60e0_v348 *)eax)->f_c = t18;
            eax = (uintptr_t)(&((struct o_102b60e0_v348 *)eax)->p_10);
        }
    E_102b6222:;
        if (((int32_t)((uint32_t)ebx + 1u)) < ((int32_t)((struct o_10025150_0 *)esi)->f_44))
        {
            ecx = (uint32_t)ecx + 0x10u;
            ebx = (uint32_t)ebx + 1u;
            goto L_102b61fe;
        }
        ecx = (uint32_t)ecx + 0x10u;
        edx = ((struct o_10025150_0 *)esi)->f_44;
    }
E_102b622d:;
    l_20.f_0 = 0x175u;
    l_24.f_0 = (uintptr_t)(&g_103c2074);
    t19 = l_c.f_0;
    l_28.f_0 = t19;
    *out_edx = edx;
    ((uint32_t)sqMemFree(-44, t19, (uintptr_t)(&g_103c2074), 0x175u, 0u, &pnx_callee_eax, out_ecx, out_edx));
    t20 = (uint32_t)(*out_edx);
    t21 = arg_0x4;
    ((struct o_102b60e0_v373 *)esi)->f_48 = ebp;
    ((struct o_102b60e0_v373 *)esi)->f_44 = edi;
    ((struct o_102b60e0_v373 *)esi)->f_4c = t21;
    ecx = t21;
    edx = t20;
L_102b625a:;
E_102b625a:;
    if (((struct o_1004e3a0_0 *)esi)->f_34 == 0u)
    {
        ebx = l_18.f_0;
        edi = l_1c.f_0;
    }
    else
    {
        eax = ((struct o_1004e3a0_0 *)esi)->f_34;
        ebx = l_18.f_0;
        edi = l_1c.f_0;
    E_102b6263:;
        if (((struct o_100412b0_v748 *)eax)->f_58 == 0u)
        {
            ecx = ((struct o_100412b0_v748 *)eax)->f_58;
        }
        else
        {
            ecx = ((struct o_100412b0_v748 *)eax)->f_58;
        E_102b626a:;
            l_18.f_0 = (uintptr_t)((struct o_102b60e0_v386 *)esi);
            *out_ecx = (uintptr_t)((void *)ecx);
            *out_edx = edx;
            (sqshQuadMeshCalcVertexNormals(-28, (uintptr_t)((void *)(*out_ecx)), (*out_ebp), (*out_edi), (*out_edx), (*out_esi), (uintptr_t)((struct o_102b60e0_v386 *)esi), &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
            t22 = (*out_ecx);
            t23 = (*out_edx);
            ecx = t22;
            edx = t23;
        }
    }
E_102b6273:;
    if (((struct o_10055780_v100 *)esi)->f_50 == 0u)
    {
        goto L_102b62af;
    }
    eax = ((struct o_10055780_v100 *)esi)->f_50;
E_102b627a:;
    l_18.f_0 = (uintptr_t)((struct o_102b5580_10 *)esi);
    {
        pnx_callee_eax = (uintptr_t)((struct o_10197a70_2 *)(*out_eax));
        (sqshQuadMeshCalcFaceNormals(-28, 0x0u, (uintptr_t)((void *)(*out_ecx)), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (uintptr_t)((struct o_102b5580_10 *)esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    *out_ebx = ebx;
    *out_esi = l_14.f_0;
    *out_edi = edi;
    *out_ebp = l_10.f_0;
    return;
L_102b6253:;
E_102b6253:;
    edi = l_c.f_0;
L_102b6257:;
E_102b6257:;
    ((struct o_101e3730_v374 *)esi)->f_4c = edi;
    goto L_102b625a;
L_102b6289:;
E_102b6289:;
    l_18.f_0 = 0x13fu;
    l_1c.f_0 = (uintptr_t)(&g_103c2074);
    l_20.f_0 = (uintptr_t)(&g_103b379c);
    *out_eax = eax;
    *out_ecx = self;
    *out_edx = in_edx;
    {
        l_1c.f_0 = (uintptr_t)(&g_103c2074);
        t24 = sq_debug_printf(-36, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t25 = (*out_ecx);
    t26 = (*out_edx);
    l_24.f_0 = (uintptr_t)(&g_103c2024);
    l_28.f_0 = (uintptr_t)(&g_103beaa4);
    {
        l_24.f_0 = (uintptr_t)(&g_103c2024);
        sq_debug_printf(-44, (uintptr_t)(&g_103beaa4), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103beaa4));
    }
    ebx = in_ebx;
    edi = in_edi;
L_102b62af:;
E_102b62af:;
    *out_ebx = ebx;
    *out_esi = l_14.f_0;
    *out_edi = edi;
    *out_ebp = l_10.f_0;
    return;
}

#undef sqMemFree
#undef sq_debug_printf
#undef sqshQuadMeshCalcVertexIndices_do_Create
#undef sqshQuadMeshCalcFaceNormals
#undef sqshQuadMeshCalcVertexNormals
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
#undef l_54
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqshQuadMeshCalcVertexIndices(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) (XI_SP(a12) sqshQuadMeshCalcVertexIndices(((a0) == 0x102b60f6u ? 1u : (a0) == 0x102b60ffu ? 2u : (a0) == 0x102b615bu ? 3u : (a0) == 0x102b616eu ? 4u : (a0) == 0x102b617du ? 5u : (a0) == 0x102b6180u ? 6u : (a0) == 0x102b618fu ? 7u : (a0) == 0x102b6193u ? 8u : (a0) == 0x102b6197u ? 9u : (a0) == 0x102b619bu ? 10u : (a0) == 0x102b619fu ? 11u : (a0) == 0x102b61a3u ? 12u : (a0) == 0x102b61b3u ? 13u : (a0) == 0x102b61beu ? 14u : (a0) == 0x102b61cau ? 15u : (a0) == 0x102b61f7u ? 16u : (a0) == 0x102b61feu ? 17u : (a0) == 0x102b6206u ? 18u : (a0) == 0x102b6222u ? 19u : (a0) == 0x102b622du ? 20u : (a0) == 0x102b6253u ? 21u : (a0) == 0x102b6257u ? 22u : (a0) == 0x102b625au ? 23u : (a0) == 0x102b6263u ? 24u : (a0) == 0x102b626au ? 25u : (a0) == 0x102b6273u ? 26u : (a0) == 0x102b627au ? 27u : (a0) == 0x102b6289u ? 28u : (a0) == 0x102b62afu ? 29u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20)))
