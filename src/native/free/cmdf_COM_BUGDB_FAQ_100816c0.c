/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100816c0 */
#define XI_TYPED
#include "cmdf_COM_BUGDB_FAQ_100816c0.h"
#include "ActorHandle_Constructor_100814a0.h"
#include "ActorHandle_Destructor_100814e0.h"

uintptr_t cmdf_COM_BUGDB_FAQ(struct o_100816c0_0 *self, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
#endif
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    if (g_10480af0.a_0[(int32_t)(self->f_4)] == 0)
    {
        goto L_10081707;
    }
    eax = g_10480af0.a_0[(int32_t)(self->f_4)];
    if (!(((uint32_t)((struct o_10077950_v12 *)eax)->f_120_4 >> 9u) & 1u))
    {
        edx = (uint32_t)((struct o_10077950_v12 *)eax)->f_120_4 >> 9u;
        goto L_100816f5;
    }
    l_10.f_0 = in_esi;
    if (((struct o_10077950_v12 *)eax)->f_78 != self->f_8)
    {
        edx = ((struct o_10077950_v12 *)eax)->f_78;
        goto L_100816f5;
    }
    return ((struct o_10077950_v12 *)eax)->f_a0;
L_100816f5:;
    *out_eax = eax;
    *out_edx = edx;
    t1 = ActorHandle_Constructor((struct o_100814a0_0 *)(&l_c));
    t2 = (*out_edx);
    ActorHandle_Destructor((struct o_10004ed0_0 *)(&l_c));
L_10081707:;
    return 0u;
}

#undef l_10
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define cmdf_COM_BUGDB_FAQ(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) cmdf_COM_BUGDB_FAQ((struct o_100816c0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
